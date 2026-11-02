#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <cmath>

using namespace std;

int main() {
    vector<string> fruits {
        "melon", "strawberry", "raspberry", "apple", "banana", "walnut", "lemon"
    };

    string target = "berry";

    auto it = find_if(fruits.begin(), fruits.end(), [&target](const string& fruit) {
        return fruit.contains(target);
    });

    if (it != fruits.end()) {
        cout << "Van olyan gyumolcs, amely tartalmazza a(z) " << target << " karakterlancot." << endl;
        cout << "Elso talalat: " << *it << endl;
    } else {
        cout << "Nincs olyan gyumolcs, amely tartalmazza a(z) " << target << " karakterlancot." << endl;
    }
    //======================================================
cout << endl;
    vector<int> numbers { 2, 4, 6, 8, 10 };

    bool all_even = all_of(numbers.begin(), numbers.end(), [](int num) {
        if (num % 2 == 0)
        {
            return true;
        }
        return false;
    });

    if (all_even) {
        cout << "A tomb minden eleme paros." << endl;
    } else {
        cout << "A tombnek van legalabb egy paratlan eleme." << endl;
    }


    //======================================================
    cout << endl;
    vector<int> nums { 1, 2, 3, 4, 5 };

    for_each(nums.begin(), nums.end(), [](int& num) {
        num *= 2;
    });

    for (int num : nums) {
        cout << num << " ";
    }
    cout << endl;

    //======================================================
    cout << endl;

    vector<string> months {
        "January", "February", "March", "April", "May", "June",
        "July", "August", "September", "October", "November", "December"
    };


    int count = count_if(months.begin(), months.end(), [](const string& month) {
        if (month.length()  == 5)
        {
            return true;
        }
        return false;
    });

    cout << "Az 5 betubol allo honapok szama: " << count << endl;

    //======================================================
    cout << endl;

    vector<double> numbersSort { 3.14, 1.41, 2.71, 0.57, 1.73 };

    //lambda
    sort(numbersSort.begin(), numbersSort.end(), [](double a, double b) {
        return a < b;
    });

    cout << "Rendezes lambda kifejezessel (novekvo): ";
    for (double num : numbersSort) {
        cout << num << " ";
    }
    cout << endl;

    vector<double> numbersSort2 { 3.14, 1.41, 2.71, 0.57, 1.73 };

    //greater<> funktorral
    sort(numbersSort2.begin(), numbersSort2.end(), greater<double>());

    cout << "Rendezes greater funktorral (csokkeno): ";
    for (double num : numbersSort2) {
        cout << num << " ";
    }
    cout << endl;

    //======================================================
    cout<<endl;

    vector<pair<string, double>> month_temperatures {
        {"January", -1.5},
        {"February", 0.5},
        {"March", 5.0},
        {"April", 11.2},
        {"May", 16.5},
        {"June", 20.1},
        {"July", 22.4},
        {"August", 21.8},
        {"September", 17.0},
        {"October", 11.5},
        {"November", 5.2},
        {"December", 0.8}
    };

    sort(month_temperatures.begin(), month_temperatures.end(), [](const pair<string, double>& a, const pair<string, double>& b) {
        return a.second < b.second;
    });

    cout << "Honapok atlaghomerseklet szerint novekvo sorrendben:" << endl;
    for (const auto& entry : month_temperatures) {
        cout << entry.first << ": " << entry.second << " C fok" << endl;
    }

    //======================================================
    cout<<endl;

    vector<double> numberss { -5.5, 3.2, -1.0, 8.4, -0.5, 2.1 };

    sort(numberss.begin(), numberss.end(), [](double a, double b) {
        return abs(a) < abs(b);
    });

    cout << "Tomb elemei abszolut ertek szerint novekvo sorrendben:" << endl;
    for (double num : numberss) {
        cout << num << "   ";
    }
    cout << endl;

    //======================================================
    cout<<endl;
    vector<string> monthss {
        "January", "February", "MARCH", "April", "May", "June",
        "July", "August", "SePtEmbEr", "October", "November", "December"
    };

    // Átalakítás: minden szó első betűjét kisbetűvé alakítjuk
    for_each(monthss.begin(), monthss.end(), [](string& month) {
        if (!month.empty()) {
            month[0] = tolower(month[0]);
        }
    });

    cout<<"A megadott honap nevek kisbetuvel kezdodoen:"<<endl;;
    for (const string& month : monthss) {
        cout << month << " ";
    }
    cout << endl;

    return 0;
}