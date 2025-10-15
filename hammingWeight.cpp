#include <bits/stdc++.h>
using namespace std;

int main() {
  int num, cnt = 0;
  cout << "Enter a number: ";
  cin >> num;
  while (num != 0) {
    int bit = num & 1;
    if (bit) cnt++;
    num = num >> 1;
  }
  cout << "Hamming Weight: " << cnt << endl;
  return 0;
}
