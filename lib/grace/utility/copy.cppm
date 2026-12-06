export module grace.utility:copy;

namespace grace::utility {

// works with explicit copy constructors
export template<typename T>
[[nodiscard]] constexpr auto copy(T const &v)
    noexcept(noexcept(T(v)))
    -> decltype(T(v))
{
    return T(v);
}

} // namespace grace::utility
