//
// Created by user on 2026/12/10.
//

#ifndef LINUX_OPENGL_TEMPLATE_MOCHINEKOENGINE_H
#define LINUX_OPENGL_TEMPLATE_MOCHINEKOENGINE_H
#include <functional>


namespace MochinekoEngine {

    /// エンジンを初期化する関数
    /// @return 成功したら0、失敗したら0以外を返します
    int InitEngine();

    /// メインループを実行する関数
    void RunMainLoop();

    void SetMainLoop(std::function<void()> mainLoopFunc);

}


#endif //LINUX_OPENGL_TEMPLATE_MOCHINEKOENGINE_H
