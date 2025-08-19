/*  ************************************************************************ **
 ** ************************************************************************ **
 **                                                                          **
 ** Defines animal classes and types for assignment 06                       **
 **                                                                          **
 ** ************************************************************************ **
 ** ************************************************************************  */


#include "reptile.h"

#include <string>


/*
 * Reptile constructor.
 */
Reptile::Reptile (bool can_swim, bool can_walk, std::string name, DietType diet,
                  bool has_scales)
    : Animal (false, can_swim, can_walk, name, diet),
      has_scales_ (has_scales)
{

}

/*
 * Reptile destructor.
 */
Reptile::~Reptile () {}

/*
 * Return true if the reptile has scales. If the reptile does not have scales,
 * it must have skin.
 */
bool
Reptile::has_scales () {
    return has_scales_;
}


/*  ************************************************************************ **
 **                                    EOF                                   **
 ** ************************************************************************ **/
