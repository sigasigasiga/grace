export module grace.utility:objectify;

import std;

import :decay_copy;

namespace grace::utility {

export template<typename T>
[[nodiscard]] constexpr auto objectify(T &&v)
    noexcept(noexcept((decay_copy)(std::forward<T>(v))))
    -> decltype((decay_copy)(std::forward<T>(v)))
{
    return (decay_copy)(std::forward<T>(v));
}

export template<typename T>
[[nodiscard]] constexpr auto objectify(T &v)
    noexcept(noexcept(std::ref(v)))
    -> decltype(std::ref(v))
{
    return std::ref(v);
}

} // namespace grace::utility
