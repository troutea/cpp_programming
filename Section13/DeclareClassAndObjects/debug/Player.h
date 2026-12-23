#ifndef PLAYER_H
#define PLAYER_H

#include <string>

#pragma once

class Player
{
public:
    Player();
    ~Player();

    //atributes 
    std::string name;
    int health;
    int xp;

    //methods
    void talk(std::string);
    bool is_dead();

private:

};

#endif