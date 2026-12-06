export module grace.toy:cvref_string_from_args;

import std;

namespace grace::toy {

export constexpr std::string_view cvref_string_from_args(auto &) noexcept { return "auto &"; }
export constexpr std::string_view cvref_string_from_args(auto const &) noexcept { return "const auto &"; }
export constexpr std::string_view cvref_string_from_args(auto volatile &) noexcept { return "volatile auto &"; }
export constexpr std::string_view cvref_string_from_args(auto const volatile &) noexcept { return "const volatile auto &"; }
export constexpr std::string_view cvref_string_from_args(auto &&) noexcept { return "auto &&"; }
export constexpr std::string_view cvref_string_from_args(auto const &&) noexcept { return "const auto &&"; }
export constexpr std::string_view cvref_string_from_args(auto volatile &&) noexcept { return "volatile auto &&"; }
export constexpr std::string_view cvref_string_from_args(auto const volatile &&) noexcept { return "const volatile auto &&"; }

} // namespace grace::toy
