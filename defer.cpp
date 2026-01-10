





///////////does not work





#include <iostream>
#include <utility>
template<typename T>
class defer_{
    public:
    
        defer_(T&& func): func_(std::forward<T>(func))
        {}
        ~defer_(){
            func_();
        }
    private:
        T func_;
};
template<typename F>
defer_<F> defer(F&& func){
    return defer_<F>(std::forward<F>(func));
}
int main(){
    auto d = defer([]{std::cout << "it's working\n"<<std::endl;
    std::cout.flush();
    });
    return 0;
}