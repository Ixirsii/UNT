/*  ************************************************************************ **
 ** ************************************************************************ **
 **                                                                          **
 ** Defines lion behavior for assignment 06                                  **
 **                                                                          **
 ** ************************************************************************ **
 ** ************************************************************************  */


#include <animals.h>

#include <string>

#include <animal.h>


Lion::Lion (std::string name)
    : Mammal (true, name, CARNIVORE, 2)
{

}

Lion::~Lion () {}

std::string
Lion::bite ()
{
    return DOES;
}

std::string
Lion::jump ()
{
    return DOES;
}

std::string
Lion::make_noise ()
{
    return "ROAR";
}

std::string
Lion::preen ()
{
    return DOESNT;
}


/*  ************************************************************************ **
 **                                    EOF                                   **
 ** ************************************************************************ **/
