#ifndef FORMATTER_H_
#define FORMATTER_H_

#include <string>
#include <unordered_map>


/*! \class
 * \brief       Format text for pango
 * \author      Ryan Porterfield
 * \since       2016-01-30
 */
class Formatter {
public:
    static const std::string BLACK;
    static const std::string LIGHT_BLACK;
    static const std::string RED;
    static const std::string LIGHT_RED;
    static const std::string GREEN;
    static const std::string LIGHT_GREEN;
    static const std::string YELLOW;
    static const std::string LIGHT_YELLOW;
    static const std::string BLUE;
    static const std::string LIGHT_BLUE;
    static const std::string MAGENTA;
    static const std::string LIGHT_MAGENTA;
    static const std::string CYAN;
    static const std::string LIGHT_CYAN;
    static const std::string WHITE;
    static const std::string LIGHT_WHITE;

    explicit Formatter();

    std::string black() const noexcept;
    std::string blue() const noexcept;
    std::string color(const std::string& color_name) const noexcept;
    std::string cyan() const noexcept;
    std::string end_color() const noexcept;
    std::string green() const noexcept;
    std::string light_black() const noexcept;
    std::string light_blue() const noexcept;
    std::string light_cyan() const noexcept;
    std::string light_green() const noexcept;
    std::string light_magenta() const noexcept;
    std::string light_red() const noexcept;
    std::string light_white() const noexcept;
    std::string light_yellow() const noexcept;
    std::string magenta() const noexcept;
    std::string red() const noexcept;
    std::string white() const noexcept;
    std::string yellow() const noexcept;

private:
    /*! Map color names to color codes */
    std::unordered_map<std::string, std::string> color_map_;

    void init_map();
};

#endif // FORMATTER_H_

/* ************************************************************************* *
 *                                    EOF                                    *
 * ************************************************************************* */
