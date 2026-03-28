#include <iostream>
#include <cassert>
#include <cstring>
#include "GameCharacter.h"

// 简单的测试框架宏
#define RUN_TEST(test_func) \
    do { \
        std::cout << "运行测试: " << #test_func << " ... "; \
        test_func(); \
        std::cout << "通过!" << std::endl; \
    } while (0)

void test_constructor_initialization() {
    GameCharacter hero("Saber", 10);
    
    // 验证数据是否被正确复制到新分配的内存中
    assert(std::strcmp(hero.getName(), "Saber") == 0);
    assert(hero.getLevel() == 10);
}

void test_memory_no_crash() {
    // 制造一个局部作用域，强制触发析构函数
    // 如果她的 delete[] 写错了，这里很可能会引发段错误 (Segmentation fault)
    {
        GameCharacter npc("Villager", 1);
    }
    // 只要能活着走到这里，说明析构函数基本没导致崩溃
    assert(true); 
}

int main() {
    std::cout << "========== 开始执行单元测试 ==========" << std::endl;
    
    RUN_TEST(test_constructor_initialization);
    RUN_TEST(test_memory_no_crash);
    
    std::cout << "======================================" << std::endl;
    std::cout << "🎉 恭喜！所有测试用例通过！你可以提交 PR 了！" << std::endl;
    return 0;
}