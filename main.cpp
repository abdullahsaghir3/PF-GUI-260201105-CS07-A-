
#include "raylib.h"
#include <string>
using namespace std;

// Window settings
const int SCREEN_WIDTH = 1100;
const int SCREEN_HEIGHT = 780;

// Pixel art settings
const int ROWS = 24;
const int COLS = 24;
const int TOTAL_COLORS = 9;

// Student information
string studentName = "Abdullah Saghir";
string rollNumber = "260201105";
string section = "CS07(A)";

// Artwork information
string artworkTitle = "Retro Arcade Machine";
string artworkTheme = "Classic Gaming - Pixel Art";
string cardLabel = "PIXEL ART GALLERY CARD";

// 1D array containing color names
string colorNames[TOTAL_COLORS] = {
    "Background",
    "Dark Outline",
    "Cabinet Purple",
    "Side Shadow",
    "Screen Black",
    "Neon Cyan",
    "Bright Yellow",
    "Soft Cream",
    "Orange"
};

// 1D array containing the actual Raylib colors
Color pixelColors[TOTAL_COLORS] = {
    {24, 25, 38, 255},      // 0 Background
    {35, 30, 55, 255},      // 1 Dark Outline
    {112, 75, 145, 255},    // 2 Cabinet Purple
    {75, 55, 105, 255},     // 3 Side Shadow
    {15, 19, 30, 255},      // 4 Screen Black
    {45, 220, 210, 255},    // 5 Neon Cyan
    {255, 215, 75, 255},    // 6 Bright Yellow
    {245, 230, 190, 255},   // 7 Soft Cream
    {245, 130, 65, 255}     // 8 Orange
};

// 2D integer array storing the complete pixel artwork
// Each number represents an index in the color arrays.
int pixelArt[ROWS][COLS] = {

    {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 1, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 1, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 1, 3, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 3, 1, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 1, 3, 2, 1, 1, 1, 1, 1, 1, 1, 1, 2, 3, 1, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 1, 3, 2, 1, 4, 4, 4, 4, 4, 4, 1, 2, 3, 1, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 1, 3, 2, 1, 4, 6, 4, 4, 6, 4, 1, 2, 3, 1, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 1, 3, 2, 1, 4, 5, 7, 7, 5, 4, 1, 2, 3, 1, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 1, 3, 2, 1, 4, 5, 5, 5, 5, 4, 1, 2, 3, 1, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 1, 3, 2, 1, 5, 4, 6, 6, 4, 5, 1, 2, 3, 1, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 1, 3, 2, 1, 4, 4, 4, 4, 4, 4, 1, 2, 3, 1, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 1, 3, 2, 1, 1, 1, 1, 1, 1, 1, 1, 2, 3, 1, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 1, 3, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 3, 1, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 1, 3, 2, 1, 1, 1, 1, 1, 1, 1, 1, 2, 3, 1, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 1, 3, 2, 2, 7, 8, 7, 7, 6, 5, 2, 2, 3, 1, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 1, 3, 2, 2, 2, 8, 2, 2, 2, 2, 2, 2, 3, 1, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 1, 3, 2, 2, 2, 1, 2, 2, 2, 2, 2, 2, 3, 1, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 1, 3, 2, 2, 2, 2, 2, 1, 7, 1, 7, 2, 3, 1, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 1, 3, 2, 2, 2, 2, 2, 1, 7, 1, 7, 2, 3, 1, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 1, 2, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 3, 1, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0}

};

// Switch-based color mapper
Color getPixelColor(int colorCode)
{
    switch (colorCode)
    {
        case 0: return pixelColors[0];
        case 1: return pixelColors[1];
        case 2: return pixelColors[2];
        case 3: return pixelColors[3];
        case 4: return pixelColors[4];
        case 5: return pixelColors[5];
        case 6: return pixelColors[6];
        case 7: return pixelColors[7];
        case 8: return pixelColors[8];

        default: return BLACK;
    }
}

// Count pixels dynamically by scanning the 2D array
void countPixels(int colorCounts[], int &artworkPixels, int &colorsUsed)
{
    artworkPixels = 0;
    colorsUsed = 0;

    // Set all color counts to zero
    for (int i = 0; i < TOTAL_COLORS; i++)
    {
        colorCounts[i] = 0;
    }

    // Scan every cell of the 2D array
    for (int row = 0; row < ROWS; row++)
    {
        for (int col = 0; col < COLS; col++)
        {
            int currentColor = pixelArt[row][col];

            if (currentColor >= 0 && currentColor < TOTAL_COLORS)
            {
                colorCounts[currentColor]++;

                // Count non-background pixels
                if (currentColor != 0)
                {
                    artworkPixels++;
                }
            }
        }
    }

    // Count how many different colors are actually used
    for (int i = 0; i < TOTAL_COLORS; i++)
    {
        if (colorCounts[i] > 0)
        {
            colorsUsed++;
        }
    }
}

// Draw the pixel art canvas
void drawPixelArt()
{
    int cellSize = 17;

    int startX = 100;
    int startY = 195;

    for (int row = 0; row < ROWS; row++)
    {
        for (int col = 0; col < COLS; col++)
        {
            int colorCode = pixelArt[row][col];

            int x = startX + col * cellSize;
            int y = startY + row * cellSize;

            // Draw the pixel color
            DrawRectangle(
                x,
                y,
                cellSize,
                cellSize,
                getPixelColor(colorCode)
            );

            // Draw visible cell borders
            DrawRectangleLines(
                x,
                y,
                cellSize,
                cellSize,
                {45, 48, 65, 255}
            );
        }
    }
}

// Draw the five required card regions
void drawCardLayout()
{
    Color borderColor = {105, 110, 145, 255};
    Color headingColor = {120, 225, 220, 255};
    Color textColor = {230, 230, 240, 255};

    // 1. Outer frame and margins
    DrawRectangleLinesEx(
        {18, 18, 1064, 744},
        3,
        borderColor
    );

    // 2. Header box
    DrawRectangleLinesEx(
        {40, 40, 1020, 85},
        2,
        borderColor
    );

    DrawText(
        artworkTitle.c_str(),
        60,
        52,
        29,
        headingColor
    );

    DrawText(
        artworkTheme.c_str(),
        62,
        91,
        17,
        textColor
    );

    // 3. Pixel Art Canvas box
    DrawRectangleLinesEx(
        {40, 140, 560, 510},
        2,
        borderColor
    );

    DrawText(
        "PIXEL ART CANVAS",
        65,
        153,
        18,
        headingColor
    );

    // 4. Color Legend and Statistics box
    DrawRectangleLinesEx(
        {620, 140, 440, 510},
        2,
        borderColor
    );

    DrawText(
        "COLOR LEGEND & STATISTICS",
        645,
        153,
        18,
        headingColor
    );

    // 5. Footer box
    DrawRectangleLinesEx(
        {40, 665, 1020, 75},
        2,
        borderColor
    );
}

// Draw the color legend and dynamic statistics
void drawLegendAndStats(int colorCounts[], int artworkPixels, int colorsUsed)
{
    Color textColor = {230, 230, 240, 255};
    Color headingColor = {120, 225, 220, 255};

    // Color legend heading
    DrawText(
        "COLOR PALETTE",
        650,
        188,
        16,
        headingColor
    );

    // Display all colors using a loop
    for (int i = 0; i < TOTAL_COLORS; i++)
    {
        int y = 218 + i * 30;

        // Color swatch
        DrawRectangle(
            650,
            y,
            23,
            20,
            pixelColors[i]
        );

        DrawRectangleLines(
            650,
            y,
            23,
            20,
            LIGHTGRAY
        );

        // Color name from the 1D string array
        DrawText(
            colorNames[i].c_str(),
            688,
            y + 2,
            16,
            textColor
        );

        // Dynamically calculated pixel count
        string countText = to_string(colorCounts[i]);

        DrawText(
            countText.c_str(),
            1000,
            y + 2,
            16,
            textColor
        );
    }

    // Statistics heading
    DrawText(
        "ARTWORK STATISTICS",
        650,
        500,
        17,
        headingColor
    );

    // Total cells
    string totalCells = to_string(ROWS * COLS);

    DrawText(
        "Total Cells:",
        650,
        530,
        16,
        textColor
    );

    DrawText(
        totalCells.c_str(),
        960,
        530,
        16,
        textColor
    );

    // Non-background artwork pixels
    string artworkCount = to_string(artworkPixels);

    DrawText(
        "Artwork Pixels:",
        650,
        557,
        16,
        textColor
    );

    DrawText(
        artworkCount.c_str(),
        960,
        557,
        16,
        textColor
    );

    // Number of colors actually used
    string usedColors = to_string(colorsUsed);

    DrawText(
        "Colors Used:",
        650,
        584,
        16,
        textColor
    );

    DrawText(
        usedColors.c_str(),
        960,
        584,
        16,
        textColor
    );
}

// Draw student details in the footer
void drawFooter()
{
    Color headingColor = {120, 225, 220, 255};
    Color textColor = {230, 230, 240, 255};

    DrawText(
        studentName.c_str(),
        60,
        675,
        17,
        headingColor
    );

    DrawText(
        ("Roll No: " + rollNumber).c_str(),
        330,
        675,
        16,
        textColor
    );

    DrawText(
        ("Section: " + section).c_str(),
        570,
        675,
        16,
        textColor
    );

    DrawText(
        cardLabel.c_str(),
        790,
        675,
        16,
        headingColor
    );

    DrawText(
        "Created using C++ and Raylib",
        60,
        710,
        14,
        textColor
    );
}

int main()
{
    // Initialize the Raylib window
    InitWindow(
        SCREEN_WIDTH,
        SCREEN_HEIGHT,
        "Pixel Art Gallery - Abdullah Saghir"
    );

    SetTargetFPS(60);

    // Array for dynamically storing color counts
    int colorCounts[TOTAL_COLORS] = {0};

    int artworkPixels = 0;
    int colorsUsed = 0;

    // Calculate statistics from the 2D array
    countPixels(colorCounts, artworkPixels, colorsUsed);

    // Main window loop
    while (!WindowShouldClose())
    {
        BeginDrawing();

        // Window background
        ClearBackground({24, 25, 38, 255});

        // Draw the card structure
        drawCardLayout();

        // Draw the artwork
        drawPixelArt();

        // Draw palette and statistics
        drawLegendAndStats(
            colorCounts,
            artworkPixels,
            colorsUsed
        );

        // Draw student information
        drawFooter();

        EndDrawing();
    }

    // Close the Raylib window
    CloseWindow();

    return 0;
}
