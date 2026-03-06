#include <bits/stdc++.h>
#include <climits>
using namespace std;

int MaxEle(vector<int> arr) {
  int Maxele = INT_MIN;
  for (int i = 0; i < arr.size(); ++i) {
    if (arr[i] > Maxele) {
      Maxele = arr[i];
    }
  }
  return Maxele;
}
int MinEle(vector<int> arr) {
  int Minele = INT_MAX;
  for (int i = 0; i < arr.size(); ++i) {
    if (arr[i] < Minele) {
      Minele = arr[i];
    }
  }
  return Minele;
}

bool LinearSearch(vector<int> arr, int n, int k) {
  for (int i = 0; i < n; ++i) {
    if (arr[i] == k) {
      return true;
    }
  }
  return false;
}

int main() {
  vector<int> arr = {1, 2, 3, 4, 5};

  for (int i = 0; i < arr.size(); ++i) {
    cout << arr[i] << " ";
    cout << endl;
  }
  int ele = MaxEle(arr);
  int minele = MinEle(arr);
  bool ans = LinearSearch(arr, arr.size(), 2);
  cout << "max element of array is" << ele << " " << endl;
  cout << "Min element of array is" << minele << " " << endl;
  if (ans) {
    cout << "element found" << endl;

  } else {
    cout << "not found" << endl;
  }
}