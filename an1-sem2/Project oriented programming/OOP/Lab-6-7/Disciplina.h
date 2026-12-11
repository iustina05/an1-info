#pragma once
#include <string>

class Disciplina {
private:
    std::string denumire;
    int orePeSaptamana;
    std::string tip;
    std::string cadruDidactic;

public:
    Disciplina() = default;

    Disciplina(std::string denumire, int orePeSaptamana,
               std::string tip, std::string cadruDidactic);

    const std::string& getDenumire() const noexcept;
    int getOrePeSaptamana() const noexcept;
    const std::string& getTip() const noexcept;
    const std::string& getCadruDidactic() const noexcept;

    void setDenumire(const std::string& denumireNoua);
    void setOrePeSaptamana(int oreNoi) noexcept;
    void setTip(const std::string& tipNou);
    void setCadruDidactic(const std::string& cadruDidacticNou);

    bool operator==(const Disciplina& other) const noexcept;
};
