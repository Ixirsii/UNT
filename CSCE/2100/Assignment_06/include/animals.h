/** ************************************************************************ **
 ** ************************************************************************ **
 **                                                                          **
 ** @brief          Provides implementation for all concrete animals.        **
 **                                                                          **
 ** @author         Ryan Porterfield <RyanPorterfield@my.unt.edu>            **
 ** @date           2014-04-02                                               **
 ** @version        0.0.1                                                    **
 ** @copyright      GNU General Public License v2                            **
 ** @file                                                                    **
 **                                                                          **
 ** ************************************************************************ **
 ** ************************************************************************ **/


#include <string>

#include <foul.h>
#include <mammal.h>
#include <reptile.h>


#ifndef ANIMALS_H
#define ANIMALS_H


/** ************************************************************************ **
 **                                   Foul                                   **
 ** ************************************************************************ **/

class Hawk: public Foul
{
public:
    Hawk                                    (std::string name);
    ~Hawk                                   ();

    virtual std::string     bite            ();
    virtual std::string     jump            ();
    virtual std::string     make_noise      ();
    virtual std::string     preen           ();
};


class Parrot: public Foul
{
public:
    Parrot                                  (std::string name);
    ~Parrot                                 ();

    virtual std::string     bite            ();
    virtual std::string     jump            ();
    virtual std::string     make_noise      ();
    virtual std::string     preen           ();
};


class Penguin: public Foul
{
public:
    Penguin                                  (std::string name);
    ~Penguin                                 ();

    virtual std::string     bite            ();
    virtual std::string     jump            ();
    virtual std::string     make_noise      ();
    virtual std::string     preen           ();
};


class Turkey: public Foul
{
public:
    Turkey                                  (std::string name);
    ~Turkey                                 ();

    virtual std::string     bite            ();
    virtual std::string     jump            ();
    virtual std::string     make_noise      ();
    virtual std::string     preen           ();
};


/** ************************************************************************ **
 **                                  Mammal                                  **
 ** ************************************************************************ **/

class Elephant: public Mammal
{
public:
    Elephant                                (std::string name);
    ~Elephant                               ();

    virtual std::string     bite            ();
    virtual std::string     jump            ();
    virtual std::string     make_noise      ();
    virtual std::string     preen           ();
};


class Lion: public Mammal
{
public:
    Lion                                    (std::string name);
    ~Lion                                   ();

    virtual std::string     bite            ();
    virtual std::string     jump            ();
    virtual std::string     make_noise      ();
    virtual std::string     preen           ();
};


class Rabbit: public Mammal
{
public:
    Rabbit                                  (std::string name);
    ~Rabbit                                 ();

    virtual std::string     bite            ();
    virtual std::string     jump            ();
    virtual std::string     make_noise      ();
    virtual std::string     preen           ();
};


class Zebra: public Mammal
{
public:
    Zebra                                   (std::string name);
    ~Zebra                                  ();

    virtual std::string     bite            ();
    virtual std::string     jump            ();
    virtual std::string     make_noise      ();
    virtual std::string     preen           ();
};


/** ************************************************************************ **
 **                                 Reptiles                                 **
 ** ************************************************************************ **/

class Alligator : public Reptile
{
public:
    Alligator                               (std::string name);
    ~Alligator                              ();

    virtual std::string     bite            ();
    virtual std::string     jump            ();
    virtual std::string     make_noise      ();
    virtual std::string     preen           ();
};


class Cobra : public Reptile
{
public:
    Cobra                                   (std::string name);
    ~Cobra                                  ();

    virtual std::string     bite            ();
    virtual std::string     jump            ();
    virtual std::string     make_noise      ();
    virtual std::string     preen           ();
};


#endif // ANIMALS_H


/*  ************************************************************************ **
 **                                    EOF                                   **
 ** ************************************************************************ **/
