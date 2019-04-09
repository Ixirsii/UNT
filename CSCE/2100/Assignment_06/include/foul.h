/*  ************************************************************************ **
 ** ************************************************************************ **
 **                                                                          **
 ** Defines bird/foul type  and behavior for assignment 06                   **
 ** Copyright (C) 2014 Ryan Porterfield                                      **
 **                                                                          **
 ** This program is free software; you can redistribute it and/or            **
 ** modify it under the terms of the GNU General Public License              **
 ** as published by the Free Software Foundation; either version 2           **
 ** of the License, or (at your option) any later version.                   **
 **                                                                          **
 ** This program is distributed in the hope that it will be useful,          **
 ** but WITHOUT ANY WARRANTY; without even the implied warranty of           **
 ** MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the            **
 ** GNU General Public License for more details.                             **
 **                                                                          **
 ** You should have received a copy of the GNU General Public License        **
 ** along with this program; if not, write to the                            **
 ** Free Software Foundation, Inc.,                                          **
 ** 51 Franklin Street, Fifth Floor, Boston, MA  02110-1301, USA.            **
 **                                                                          **
 ** ************************************************************************ **
 ** ************************************************************************  */


/** ************************************************************************ **
 ** ************************************************************************ **
 **                                                                          **
 ** @brief          Provides basic implementation for all birds.             **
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


#ifndef FOUL_H
#define FOUL_H


class Foul : public Animal
{
public:
    Foul                                    (bool can_fly, bool can_swim,
                                             std::string name, DietType diet,
                                             double wingspan);
    ~Foul                                   ();

    virtual std::string     bite            ()  = 0;
    virtual std::string     jump            ()  = 0;
    virtual std::string     make_noise      ()  = 0;
    virtual std::string     preen           ()  = 0;

    double                  get_wingspan    ();

private:
    double                  wingspan_;
};


#endif // FOUL_H


/*  ************************************************************************ **
 **                                    EOF                                   **
 ** ************************************************************************ **/
