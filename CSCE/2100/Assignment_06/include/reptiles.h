/** ************************************************************************ **
 ** ************************************************************************ **
 **                                                                          **
 ** @brief          Provides implementation for all reptiles.                **
 **                                                                          **
 ** @author         Ryan Porterfield <RyanPorterfield@my.unt.edu>            **
 ** @date           2014-04-02                                               **
 ** @version        0.0.1                                                    **
 ** @copyright      GNU General Public License v2                            **
 ** @file                                                                    **
 **                                                                          **
 ** ************************************************************************ **
 ** ************************************************************************ **/


#include <animal.h>
#include <string>


#ifndef REPTILE_H
#define REPTILE_H


class Reptile : public Animal
{
public:
    Reptile                                 (std::string name, bool can_swim,
                                            bool can_walk, bool has_scales);
    ~Reptile                                ();
    bool                    has_scales      ();

private:
    bool                    has_scales_;
};


#endif // REPTILE_H


/*  ************************************************************************ **
 **                                    EOF                                   **
 ** ************************************************************************ **/
