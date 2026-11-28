#include <iostream>
using namespace std;

/*
╔══════════════════════════════╗
║      Calculate Your Age      ║
╚══════════════════════════════╝
*/

// Conversion Constants
const int DAYS_PER_YEAR = 365;
const int HOURS_PER_DAY = 24;
const int MINUTES_PER_HOUR = 60;
const int SECONDS_PER_MINUTE = 60;

int main()
{
    // 🎨 Set Console Encoding To UTF-8 (Windows only)
    system("chcp 65001 > nul");

    // So that the seconds (more than 2 billion of them) are calculated correctly.
    long long age, age_in_days, age_in_hours, age_in_minutes, age_in_seconds;

    // ---------- Title box ----------
    cout << "╔══════════════════════════════╗" << endl;
    cout << "║    🎂 Calculate Your Age 🎂  ║" << endl;
    cout << "╚══════════════════════════════╝" << endl
         << endl;

    // ---------- Input (while loop: repeat while invalid) ----------
    cout << " 🧑 Enter Your Age (1-120) : ";
    cin >> age;
    while (age < 1 || age > 120)
    {
        cout << " ❌ Age must be between 1 and 120, try again : ";
        cin >> age;
    }

    // ---------- Calculations ----------
    age_in_days = age * DAYS_PER_YEAR;
    age_in_hours = age_in_days * HOURS_PER_DAY;
    age_in_minutes = age_in_hours * MINUTES_PER_HOUR;
    age_in_seconds = age_in_minutes * SECONDS_PER_MINUTE;

    // ---------- Result box ----------
    cout << endl;
    cout << "╔══════════════════════════════╗" << endl;
    cout << "║           RESULT             ║" << endl;
    cout << "╠══════════════════════════════╣" << endl << endl;
    cout << "  🎈 Years   : " << age << endl << endl;
    cout << "  📅 Days    : " << age_in_days << endl << endl;
    cout << "  ⏰ Hours   : " << age_in_hours << endl << endl;
    cout << "  ⏱️ Minutes : " << age_in_minutes << endl << endl;
    cout << "  ⚡ Seconds : " << age_in_seconds << endl << endl;
    cout << "╚══════════════════════════════╝" << endl
         << endl << endl;

    // ---------- for loop: one cake for every 10 years ----------
    if (age >= 10)
    {
        cout << " 🎂 Your decades : ";
        for (int i = 1; i <= age / 10; i++)
            cout << "🎂";
        cout << endl
             << endl;
    }

    // ---------- Message based on age (if / else if / else) ----------
    if (age >= 60)
        cout << " 👑 Wisdom comes with age!" << endl;
    else if (age >= 30)
        cout << " 💼 You are in your prime years!" << endl;
    else if (age >= 18)
        cout << " 🚀 The adventure is just starting!" << endl;
    else
        cout << " 🌱 You have a bright future ahead!" << endl;

    cout << endl;
    cout << "╔════════════════════════════════════════╗" << endl;
    cout << "║  🙏 Thank you for trying my Age Calc!  ║" << endl;
    cout << "╚════════════════════════════════════════╝" << endl
         << endl;

    return 0;
}
