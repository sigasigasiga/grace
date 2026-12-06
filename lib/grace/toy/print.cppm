export module grace.toy:print;

namespace grace::toy {

export template<typename...>
struct type_print;

export template<auto...>
struct value_print;

export template<typename... Ts>
type_print<Ts...> print();

export template<typename... Ts>
type_print<Ts &&...> print(Ts &&...);

export template<auto... Vs>
value_print<Vs...> print();

} // namespace grace::toy
