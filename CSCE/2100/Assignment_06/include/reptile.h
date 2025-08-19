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
    Reptile                                 (bool can_swim, bool can_walk,
                                             std::string name, DietType diet,
                                             bool has_scales);
    ~Reptile                                ();

    virtual std::string     bite            ()  = 0;
    virtual std::string     jump            ()  = 0;
    virtual std::string     make_noise      ()  = 0;
    virtual std::string     preen           ()  = 0;

    bool                    has_scales      ();

private:
    bool                    has_scales_;
};


#endif // REPTILE_H


/*  ************************************************************************ **
 **                                    EOF                                   **
 ** ************************************************************************ **/
