#pragma once
#include "artist_repository.h"
#include <algorithm>

class ArtistService {
    ArtistRepository& repo;

public:
    ArtistService(ArtistRepository& r) : repo(r) {}

    const std::vector<Artist>& getAll() const {
        return repo.getAll();
        //returneaza toti artistii
    }

    std::vector<Artist> sortByNume() const {
        auto all = repo.getAll();
        std::sort(all.begin(),all.end(),[] (const Artist&a ,const Artist&b){
        return a.getNume() < b.getNume();
        });
        return all;
        //sorteaza artistii dupa nume
    }

    std::vector<Artist> sortByScena() const {
        auto all = repo.getAll();
        std::sort(all.begin(), all.end(), [](const Artist& a, const Artist& b) {
            return a.getScena() < b.getScena();
        });
        return all;
        //sorteaza artistii dupa scena
    }
};
