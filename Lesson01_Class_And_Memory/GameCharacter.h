#ifndef GAME_CHARACTER_H
#define GAME_CHARACTER_H

#include <iostream>
#include <cstring>

class GameCharacter {
private:
    char* name;  
    int level;   

public:
    // 构造函数
    GameCharacter(const char* initName, int initLevel) {
        level = initLevel;
        
        // TODO 1: 使用 C++ 的 new char[] 语法，为 name 申请足够的内存。
        // 提示：长度应该是 strlen(initName) + 1
        // 你的代码写在下面：
        
        
        std::strcpy(name, initName);
    }

    // TODO 2: 写出析构函数的声明（类名前加 ~）
    // 你的代码写在下面：
    _______________() {
        
        // TODO 3: 使用 C++ 的 delete[] 语法释放 name 指向的内存。
        // 你的代码写在下面：
        
        
    }

    // --- 以下是供测试调用的接口，无需修改 ---
    const char* getName() const { return name; }
    int getLevel() const { return level; }
};

#endif // GAME_CHARACTER_H