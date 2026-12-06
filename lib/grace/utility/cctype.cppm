export module grace.utility:cctype;

import std;

namespace grace::utility {

export [[nodiscard]] bool is_alnum(unsigned char c) noexcept { return std::isalnum(c); }
export [[nodiscard]] bool is_alpha(unsigned char c) noexcept { return std::isalpha(c); }
export [[nodiscard]] bool is_blank(unsigned char c) noexcept { return std::isblank(c); }
export [[nodiscard]] bool is_cntrl(unsigned char c) noexcept { return std::iscntrl(c); }
export [[nodiscard]] bool is_digit(unsigned char c) noexcept { return std::isdigit(c); }
export [[nodiscard]] bool is_graph(unsigned char c) noexcept { return std::isgraph(c); }
export [[nodiscard]] bool is_lower(unsigned char c) noexcept { return std::islower(c); }
export [[nodiscard]] bool is_print(unsigned char c) noexcept { return std::isprint(c); }
export [[nodiscard]] bool is_punct(unsigned char c) noexcept { return std::ispunct(c); }
export [[nodiscard]] bool is_space(unsigned char c) noexcept { return std::isspace(c); }
export [[nodiscard]] bool is_upper(unsigned char c) noexcept { return std::isupper(c); }
export [[nodiscard]] bool is_xdigit(unsigned char c) noexcept { return std::isxdigit(c); }

export [[nodiscard]] char to_lower(unsigned char c) noexcept { return std::tolower(c); }
export [[nodiscard]] char to_upper(unsigned char c) noexcept { return std::toupper(c); }

} // namespace grace::utility
