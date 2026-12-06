export module grace.meta:tag;

namespace grace::meta {

export template<typename T>
class [[nodiscard]] type_tag
{
public:
    using type = T;
};

export template<auto V>
class [[nodiscard]] value_tag
{
public:
    constexpr static auto value = V;
};

export template<typename T>
constexpr type_tag<T> make_tag() noexcept
{
    return {};
}

export template<auto V>
constexpr value_tag<V> make_tag() noexcept
{
    return {};
}

} // namespace grace::meta
