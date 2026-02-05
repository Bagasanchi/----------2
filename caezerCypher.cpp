#include<bits/stdc++.h>
using namespace std;

string caesarCipher(const string& text, int k) {
    k = k % 26; // илүүдэл шилжилтийг багасгана
    string result = "";

    for (char c : text) {
        if (isupper(c)) {
            result += char((c - 'A' + k) % 26 + 'A');
        } else if (islower(c)) {
            result += char((c - 'a' + k) % 26 + 'a');
        } else {
            result += c; // зай, тэмдэг өөрчлөхгүй
        }
    }
    return result;
}

int main() {
    string text;
    int k;

    getline(cin, text);
    cin >> k;

    cout << caesarCipher(text, k) << endl;
    return 0;
}