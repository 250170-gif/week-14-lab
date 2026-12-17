// // p2
// #include <iostream>
// using namespace std;
//
// void extremes(const int* a, int n, int* max1, int* max2, int* max3, int* min1, int* min2);
//
// int main() {
//     int n;
//     cin >> n;
//     int a[10000];
//     for (int i = 0; i < n; i++) cin >> a[i];
//
//     int max1, max2, max3, min1, min2;
//     extremes(a, n, &max1, &max2, &max3, &min1, &min2);
//
//     int option1 = max1 * max2 * max3;
//     int option2 = min1 * min2 * max1;
//     cout << (option1 > option2 ? option1 : option2) << endl;
//     return 0;
// }
//
// void extremes(const int* a, int n, int* max1, int* max2, int* max3, int* min1, int* min2) {
//     *max1 = *max2 = *max3 = -1001;
//     *min1 = *min2 = 1001;
//     for (int i = 0; i < n; i++) {
//         int v = a[i];
//         if (v > *max1) {
//             *max3 = *max2;
//             *max2 = *max1;
//             *max1 = v;
//         } else if (v > *max2) {
//             *max3 = *max2;
//             *max2 = v;
//         } else if (v > *max3) {
//             *max3 = v;
//         }
//         if (v < *min1) {
//             *min2 = *min1;
//             *min1 = v;
//         } else if (v < *min2) {
//             *min2 = v;
//         }
//     }
// }
// p1
// #include <iostream>
// #include <cstdlib>
// using namespace std;
//
// struct Point { int x; int y; };
//
// int nearestValidPoint(int x, int y, const Point* p, int n);
//
// int main() {
//     int x, y, n;
//     cin >> x >> y >> n;
//     Point pts[10000];
//     for (int i = 0; i < n; i++) cin >> pts[i].x >> pts[i].y;
//     cout << nearestValidPoint(x, y, pts, n) << endl;
//     return 0;
// }
//
// int nearestValidPoint(int x, int y, const Point* p, int n) {
//     int best = -1;
//     int bestDist = 0;
//     for (const Point* q = p; q < p + n; q++) {
//         if (q->x == x || q->y == y) {
//             int d = abs(q->x - x) + abs(q->y - y);
//             if (best == -1 || d < bestDist) {
//                 best = q - p;
//                 bestDist = d;
//             }
//         }
//     }
//     return best;
// }
// p3
// #include <iostream>
// using namespace std;
//
// const int* majority(const int* a, int n);
//
// int main() {
//     int n;
//     cin >> n;
//     int a[50000];
//     for (int i = 0; i < n; i++) cin >> a[i];
//     const int* p = majority(a, n);
//     cout << *p << endl;
//     return 0;
// }
// const int* majority(const int* a, int n) {
//     const int* candidate = a;
//     int counter = 0;
//     for (int i = 0; i < n; i++) {
//         if (counter == 0) {
//             candidate = &a[i];
//             counter = 1;
//         } else if (a[i] == *candidate) {
//             counter++;
//         } else {
//             counter--;
//         }
//     }
//     return candidate;
// }
// p4
// #include <iostream>
// using namespace std;
// void findExtremes(int* a, int n, int** lo, int** hi);
// int countBetween(int* a, int n);
// int main() {
//     int n;
//     cin >> n;
//     int a[100];
//     for (int i = 0; i < n; i++) cin >> a[i];
//     cout << countBetween(a, n) << endl;
//     return 0;
// }
// void findExtremes(int* a, int n, int** lo, int** hi) {
//     *lo = a;
//     *hi = a;
//     for (int i = 1; i < n; i++) {
//         if (a[i] < **lo) *lo = &a[i];
//         if (a[i] > **hi) *hi = &a[i];
//     }
// }
//
// int countBetween(int* a, int n) {
//     int* lo;
//     int* hi;
//     findExtremes(a, n, &lo, &hi);
//     int count = 0;
//     for (int i = 0; i < n; i++) {
//         if (a[i] > *lo && a[i] < *hi) count++;
//     }
//     return count;
// }
// p5
// #include <iostream>
// #include <cstring>
// using namespace std;
// int countCharacters(const char* words[], int n, const char* chars);
// int main() {
//     int n;
//     cin >> n;
//     char text[1000][100];
//     const char* words[1000];
//     for (int i = 0; i < n; i++) {
//         cin >> text[i];
//         words[i] = text[i];
//     }
//     char chars[101];
//     cin >> chars;
//     cout << countCharacters(words, n, chars) << endl;
//     return 0;
// }
// int countCharacters(const char* words[], int n, const char* chars) {
//     int have[26] = {0};
//     for (const char* c = chars; *c != '\0'; c++) {
//         have[*c - 'a']++;
//     }
//
//     int sum = 0;
//     for (int i = 0; i < n; i++) {
//         int need[26] = {0};
//         for (const char* c = words[i]; *c != '\0'; c++) {
//             need[*c - 'a']++;
//         }
//         bool good = true;
//         for (int k = 0; k < 26; k++) {
//             if (need[k] > have[k]) {
//                 good = false;
//                 break;
//             }
//         }
//         if (good) sum += strlen(words[i]);
//     }
//     return sum;
// }
// p6
#include <iostream>
using namespace std;
void sortPointers(int* ptr[], int n);
int minimumCost(int* ptr[], int n);
int main() {
    int n;
    cin >> n;
    int cost[100];
    int* ptr[100];
    for (int i = 0; i < n; i++) {
        cin >> cost[i];
        ptr[i] = &cost[i];
    }
    sortPointers(ptr, n);
    cout << minimumCost(ptr, n) << endl;
    return 0;
}
void sortPointers(int* ptr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (*ptr[j] > *ptr[j + 1]) {
                int* t = ptr[j];
                ptr[j] = ptr[j + 1];
                ptr[j + 1] = t;
            }
        }
    }
}
int minimumCost(int* ptr[], int n) {
    int total = 0;
    for (int i = 0; i < n; i++) {
        int place = n - 1 - i;
        if (place % 3 != 2) total += *ptr[i];
    }
    return total;
}