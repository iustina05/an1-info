#pragma once
#include "Disciplina.h"
#include "Repository.h"
#include <memory>

class ActiuneUndo {
public:
    virtual void doUndo() = 0;
    virtual ~ActiuneUndo() = default;
};

class UndoAdauga : public ActiuneUndo {
    DisciplinaRepository& repo;
    Disciplina disc;
public:
    UndoAdauga(DisciplinaRepository& r,  const Disciplina& d) : repo{ r }, disc{ d } {}
    void doUndo() override {
        repo.sterge(disc.getDenumire());
    }
};

class UndoSterge : public ActiuneUndo {
    DisciplinaRepository& repo;
    Disciplina disc;
public:
    UndoSterge(DisciplinaRepository& r, const Disciplina& d) : repo{ r }, disc{ d } {}
    void doUndo() override {
        repo.adauga(disc);
    }
};

class UndoModifica : public ActiuneUndo {
    DisciplinaRepository& repo;
    Disciplina discVechi;
    std::string den;
public:
    UndoModifica(DisciplinaRepository& r, const std::string& denNou, const Disciplina& dVechi) : repo{ r }, discVechi{ dVechi } {den=denNou;}
    void doUndo() override {
        repo.modifica(den, discVechi);
    }
};
