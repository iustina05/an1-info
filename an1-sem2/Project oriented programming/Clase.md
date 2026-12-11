
```C++
#include <iostream>

  
  
  

class Channel{

  public:

    virtual void send(std::string msg)=0;

    virtual ~Channel() = default; // Destructor virtual

    };

class Telefon: public Channel{

  private:

    int nrTel;

  public:

    explicit Telefon(int nr):nrTel{nr}{};

     void send(std::string msg) override{

      int nr = rand();

      if (nr==0)

      {throw std::runtime_error("Eroare la trimiterea mesajului\n");}

      std::cout<<"dial:"<<nrTel<<std::endl;

     }

};

class Fax: public Telefon{

  public:

    explicit Fax(int nr):Telefon(nr){};

    void send(std::string msg) override

    {

      try

        {

        Telefon::send(msg);

        std::cout<<"sending fax";

      }

      catch (...)

      {

        throw std::runtime_error("Eroare la trimiterea faxului\n");

      }

    }

};

class SMS: public Telefon{

public:

    explicit SMS(int nr):Telefon(nr){};

    void send(std::string msg) override

    {

        try

        {

            Telefon::send(msg);

            std::cout<<"sending SMS";

        }

        catch (...)

        {

            throw std::runtime_error("Eroare la trimiterea SMS-ului\n");

        }

    }

};

class Failover: public Channel{

  private:

    Channel* c1;

    Channel* c2;

  public:

    Failover(Channel* ch1, Channel* ch2):c1{ch1}, c2{ch2}{};

    Failover(Failover&& ot) noexcept

        {

        c1 = ot.c1; // Transferăm proprietatea canalelor

        c2 = ot.c2;

        ot.c1 = nullptr; // Transferăm proprietatea canalelor

        ot.c2 = nullptr;

    }

    void send(std::string msg) override{

        try {

            c1->send(msg); // Încercăm să trimitem mesajul prin primul canal

        } catch (...) {

            std::cout << "Eroare la trimiterea prin canalul 1: " <<std::endl;

            try {

                c2->send(msg); // Dacă a eșuat, încercăm cu al doilea canal

            } catch (...) {

                std::cout << "Eroare la trimiterea prin canalul 2: " << std::endl;

            }

        }

    }

    ~Failover() override = default ;

  

};

class Contact

{

private:

    Channel*c1;

    Channel* c2;

    Channel* c3;

public:

    Contact(Channel*c1,Channel*c2,Channel*c3):c1{c1},c2{c2},c3{c3}{};

    Contact(Contact  && ot) noexcept

    {

        this->c1=ot.c1;

        this->c2=ot.c2;

        this->c3=ot.c3;

        ot.c1=nullptr;

        ot.c2=nullptr;

        ot.c3=nullptr;

  

    }

    void SendAlarm( std::string const& msg)

    {

        int k= 0;

        while (true)

        {

            try

            {

                if (k==0) c1->send(msg);

                if (k==1) c2->send(msg);

                if (k==2) c3->send(msg);

                break;

            }

            catch (...)

            {

                k=(k+1)%3;

            }

        }

    }

    ~Contact()

    {

        if (c1!=nullptr) delete c1;

        if(c2!=nullptr) delete c2;

        if(c3!=nullptr) delete c3;

    }

};

  

Contact functie()

{

    Contact c{

  

            new Telefon{111},

            new Failover(new Fax{222}, new SMS{333}),

            new Failover(new Telefon{444}, new Failover(new Fax{555}, new SMS{666}))

    };

    return c;

};

int main()

{

    Contact c = functie();

    c.SendAlarm("Mesaj de test");

    std::cout<<"\n";

    c.SendAlarm("Mesaj de test");

    std::cout<<"\n";

    c.SendAlarm("Mesaj de test");

    std::cout<<"\n";

    return 0;

}
```