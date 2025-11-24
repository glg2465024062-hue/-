#include <iostream>
#include <string>
using namespace std;
// 父类：体现封装
class Animal {
private:
    // 私有属性
    string name;
    int age;
public:
    // 构造函数
    Animal(string n, int a) : name(n), age(a) {}
    // 公有方法
    string getName() const { return name; }
    int getAge() const { return age; }
    virtual void makeSound() const {
        cout << "动物发出声音" << endl;
    }
};
// 子类Dog
class Dog : public Animal {
private:
    string breed; // 子类扩展属性
public:
    // 继承父类构造并扩展
    Dog(string n, int a, string b) : Animal(n, a), breed(b) {}
    // 重写父类虚方法
    void makeSound() const override {
        cout << getName() << "（" << breed << "）汪汪叫" << endl;
    }
};

// 子类Cat
class Cat : public Animal {
public:
    Cat(string n, int a) : Animal(n, a) {}

    void makeSound() const override {
        cout << getName() << "喵喵叫" << endl;
    }
};
int main() {
    // 创建对象：类的实例化
    Dog dog("旺财", 3, "金毛");
    Cat cat("咪咪", 2);
    // 调用
    dog.makeSound(); 
    cat.makeSound(); 
    return 0;
}