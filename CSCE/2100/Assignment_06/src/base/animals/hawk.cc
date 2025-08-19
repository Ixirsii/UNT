/*  ************************************************************************ **
 ** ************************************************************************ **
 **                                                                          **
 ** Defines hawk behavior for assignment 06                                  **
 **                                                                          **
 ** ************************************************************************ **
 ** ************************************************************************  */


#include <animals.h>

#include <string>

#include <animal.h>


Hawk::Hawk (std::string name)
    : Foul (true, false , name, CARNIVORE, 130)
{

}

Hawk::~Hawk () {}

std::string
Hawk::bite ()
{
    return DOES;
}

std::string
Hawk::jump ()
{
    return DOESNT;
}

std::string
Hawk::make_noise ()
{
    return "CAW";
}

std::string
Hawk::preen ()
{
    return DOES;
}


/*  ************************************************************************ **
 **                                    EOF                                   **
 ** ************************************************************************ **/
