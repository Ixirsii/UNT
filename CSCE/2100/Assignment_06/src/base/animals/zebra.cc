/*  ************************************************************************ **
 ** ************************************************************************ **
 **                                                                          **
 ** Defines zebra behavior for assignment 06                                 **
 **                                                                          **
 ** ************************************************************************ **
 ** ************************************************************************  */


#include <animals.h>

#include <string>

#include <animal.h>


Zebra::Zebra (std::string name)
    : Mammal (false , name, HERBAVORE, 0.5)
{

}

Zebra::~Zebra () {}

std::string
Zebra::bite ()
{
    return DOES;
}

std::string
Zebra::jump ()
{
    return DOES;
}

std::string
Zebra::make_noise ()
{
    return "NEIGH";
}

std::string
Zebra::preen ()
{
    return DOESNT;
}


/*  ************************************************************************ **
 **                                    EOF                                   **
 ** ************************************************************************ **/
