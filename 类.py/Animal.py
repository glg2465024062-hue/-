# 定义父类
class Animal:
    def __init__(self, name, age):
        self.name = name  # 属性：动物名称
        self.age = age    # 属性：动物年龄

    def make_sound(self):

        print("动物发出声音")


# 子类Dog
class Dog(Animal):
    def __init__(self, name, age, breed):
        super().__init__(name, age)  # 继承父类
        self.breed = breed  # 子类扩展属性

    def make_sound(self):
        # 重写父类方法
        print(f"{self.name}（{self.breed}）汪汪叫")


# 子类Cat
class Cat(Animal):
    def make_sound(self):
        print(f"{self.name}喵喵叫")


# 创建对象：类的实例化
dog = Dog("旺财", 3, "金毛")
cat = Cat("猫", 2)

# 调用
dog.make_sound()  
cat.make_sound()  