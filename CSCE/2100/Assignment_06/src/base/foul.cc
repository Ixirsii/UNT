/*  ************************************************************************ **
 ** ************************************************************************ **
 **                                                                          **
 ** Generic fould implementation for assignment 06                           **
 **                                                                          **
 ** ************************************************************************ **
 ** ************************************************************************  */


#include "foul.h"

#include <string>


/*
 * Construct a new bird/foul.
 */
Foul::Foul (bool can_fly, bool can_swim, std::string name, DietType diet,
            double wingspan)
    : Animal (can_fly, true, can_swim, name, diet),
      wingspan_ (wingspan)
{

}

/*
 * Destroy a bird/foul.
 */
Foul::~Foul () {}

/*
 * Return the bird's wingspan.
 */
double
Foul::get_wingspan ()
{
    return wingspan_;
}


/*  ************************************************************************ **
 **                                    EOF                                   **
 ** ************************************************************************ **/
