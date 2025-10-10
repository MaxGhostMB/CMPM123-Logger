#include "Application.h"
#include "imgui/imgui.h"
#include "Logger.h"

namespace ClassGame {
        //
        // our global variables
        //

        //
        // game starting point
        // this is called by the main render loop in main.cpp
        //
        void GameStartUp() 
        {
            // Initialize logging system
            ConLog.printLog("Started!");
        }

        //
        // game render loop
        // this is called by the main render loop in main.cpp
        //
        void RenderGame() 
        {
            ImGui::DockSpaceOverViewport();
            // ImGui::ShowDemoWindow();

            

            // ImGui::Begin("Game Window");
            // ImGui::LogButtons();

            // if (ImGui::Button("Copy \"Hello, world!\" to clipboard")) {
            //     ImGui::LogToClipboard();
            //     ImGui::LogText("Hello, world!");
            //     ImGui::LogFinish();
            // }
            // ImGui::End();
            ConLog.draw();
        }

        // end turn is called by the game code at the end of each turn
        // this is where we check for a winner
        void EndOfTurn() { }
}
