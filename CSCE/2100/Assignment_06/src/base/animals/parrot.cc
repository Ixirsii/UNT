/*  ************************************************************************ **
 ** ************************************************************************ **
 **                                                                          **
 ** Defines parrot behavior for assignment 06                                **
 **                                                                          **
 ** ************************************************************************ **
 ** ************************************************************************  */


#include <animals.h>

#include <string>

#include <animal.h>


Parrot::Parrot (std::string name)
    : Foul (true, false , name, HERBAVORE, 50)
{

}

Parrot::~Parrot () {}

std::string
Parrot::bite ()
{
    return DOES;
}

std::string
Parrot::jump ()
{
    return DOESNT;
}

std::string
Parrot::make_noise ()
{
    return "AWK! HELLO!";
}

std::string
Parrot::preen ()
{
    return DOES;
}


/*  ************************************************************************ **
 **                                    EOF                                   **
 ** ************************************************************************ **/
