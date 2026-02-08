#include <iostream>
using namespace std;

int main() { 
const int Size = 10;
  int scores [Size];
  for (int i = 0; i < Size; i++) {
      cout << "Enter score for student " << i + 1 << ": ";
      cin >> scores[i];
   }

  // Calculate sum, pass count, lowest, and highest
  int sum = 0;
  int passCount = 0;
  int lowest = scores[0];
  int highest = scores[0];

   for (int i = 0; i < Size; i++) {
      sum += scores[i];

     if (scores[i] >= 70) {
         passCount++;
      }
      if (scores[i] < lowest) {
         lowest = scores[i];
      }
      if (scores[i] > highest) {
         highest = scores[i];
      }
   }
  // calculate average
  double average = static_cast<double>(sum) / Size;

  // Output results
  cout << "--- Class Results ---\n";
  cout << "Sum of scores: " << sum << endl;
  cout << "Average score: " << average << endl;
  cout << "Number of students who passed (>= 70): " << passCount << endl;
  cout << "Lowest score: " << lowest << endl;
  cout << "Highest score: " << highest << endl;
  return 0;
} 
