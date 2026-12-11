#include "Disciplina.h"

Disciplina::Disciplina(std::string denumire, int orePeSaptamana,
                       std::string tip, std::string cadruDidactic)
    : denumire(std::move(denumire)),
      orePeSaptamana(orePeSaptamana),
      tip(std::move(tip)),
      cadruDidactic(std::move(cadruDidactic)) {}

const std::string& Disciplina::getDenumire() const noexcept {
    return denumire;
}

int Disciplina::getOrePeSaptamana() const noexcept {
    return orePeSaptamana;
}

const std::string& Disciplina::getTip() const noexcept {
    return tip;
}

const std::string& Disciplina::getCadruDidactic() const noexcept {
    return cadruDidactic;
}

void Disciplina::setDenumire(const std::string& denumireNoua) {
    denumire = denumireNoua;
}

void Disciplina::setOrePeSaptamana(int oreNoi) noexcept {
    orePeSaptamana = oreNoi;
}

void Disciplina::setTip(const std::string& tipNou) {
    tip = tipNou;
}

void Disciplina::setCadruDidactic(const std::string& cadruDidacticNou) {
    cadruDidactic = cadruDidacticNou;
}

bool Disciplina::operator==(const Disciplina& other) const noexcept {
    return denumire == other.denumire &&
           orePeSaptamana == other.orePeSaptamana &&
           tip == other.tip &&
           cadruDidactic == other.cadruDidactic;
}
