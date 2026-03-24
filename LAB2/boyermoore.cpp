#include <iostream>
#include <vector>
using namespace std;

#define NO_OF_CHARS 256

void badChar(string pat, int bad[]) {
    for (int i = 0; i < NO_OF_CHARS; i++) bad[i] = -1;
    for (int i = 0; i < pat.size(); i++) bad[pat[i]] = i;
}

void search(string txt, string pat) {
    int m = pat.size(), n = txt.size();
    int bad[NO_OF_CHARS];

    badChar(pat, bad);

    int s = 0;
    while (s <= (n - m)) {
        int j = m - 1;

        while (j >= 0 && pat[j] == txt[s + j]) j--;

        if (j < 0) {
            cout << "Pattern found at index " << s << endl;
            s += (s + m < n) ? m - bad[txt[s + m]] : 1;
        } else {
            s += max(1, j - bad[txt[s + j]]);
        }
    }
}

int main() {
    string txt = "ABAAABCD";
    string pat = "ABC";
    search(txt, pat);
}