/*  ************************************************************************ **
 ** ************************************************************************ **
 **                                                                          **
 ** Defines rabbit behavior for assignment 06                                **
 **                                                                          **
 ** ************************************************************************ **
 ** ************************************************************************  */


#include <animals.h>

#include <string>

#include <animal.h>


Rabbit::Rabbit (std::string name)
    : Mammal (false , name, HERBAVORE, 1)
{

}

Rabbit::~Rabbit () {}

std::string
Rabbit::bite ()
{
    return DOESNT;
}

std::string
Rabbit::jump ()
{
    return DOES;
}

std::string
Rabbit::make_noise ()
{
    return " ";
}

std::string
Rabbit::preen ()
{
    return DOESNT;
}


/*  ************************************************************************ **
 **                                    EOF                                   **
 ** ************************************************************************ **/
