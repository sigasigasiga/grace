export module grace.fn.bind:overload;

namespace grace::fn::bind {

export template<typename... Ts>
class [[nodiscard]] overload : public Ts...
{
public:
    using Ts::operator()...;
};

} // namespace grace::fn::bind
