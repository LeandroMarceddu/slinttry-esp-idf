#include <stdio.h>
#include <esp_err.h>
#include "esp_display_panel.hpp"
#include "esp_lib_utils.h"
#include <slint-esp.h>
using namespace esp_panel::drivers;
using namespace esp_panel::board;
static const char *TAG = "example";

#include "app-window.h"

extern "C" void app_main(void)
{
    /* Initialize display  */
    Board *board = new Board();
    assert(board);

    ESP_LOGI(TAG, "Initializing board");
    ESP_UTILS_CHECK_FALSE_EXIT(board->init(), "Board init failed");
    ESP_UTILS_CHECK_FALSE_EXIT(board->begin(), "Board begin failed");



    /* Allocate a drawing buffer */
    static std::vector<slint::platform::Rgb565Pixel> buffer(board->getLcdHeight() * board->getLcdWidth());

    /* Initialize Slint's ESP platform support*/
    slint_esp_init(SlintPlatformConfiguration {
            .size = slint::PhysicalSize({ 800, 480 }),
            .panel_handle = board->getLCD()->getHandle(),
            .touch_handle = board->getTouch()->getHandle(),
            .buffer1 = buffer,
            .byte_swap = true });

    /* Instantiate the UI */
    auto ui = AppWindow::create();
    /* Show it on the screen and run the event loop */
    ui->run();
}
