#include <iostream>
#include<numeric>
#include<vector>
using namespace std;
int product(int a, int b) {
	return a * b;
}
int division(int a, int b) {
	if (b == 0) {
		return 0;
	}
	else {
		return a / b;
	}
}
int substract(int a, int b) {
	return b-a;
}
int main()
{
	// a vector array to store values to work with
	vector<int> numbers = { 1,2,3,4,5,6,7,8,9 };\
	// a vector array to use in partial_sum function as res argument
	vector<int> answer(numbers.size());
	//accumulate function with default sum function to caculate sum of all the numbers in the vector
	cout << accumulate(numbers.begin(), numbers.end(), 0 /*initial value*/) << endl;
	// accumulate function with product function passed as argument to calculate product of all the numbers
	cout << accumulate(numbers.begin(), numbers.end(), 1/*initial value*/,product)<<endl;
	// accumulate function with division function passed as argument to calculate division of all the numbers
	cout << accumulate(numbers.begin(), numbers.end(), 1/*initial value*/,division)<<endl;
	// accumulate function with substract function passed as argument to calculate substraction of all the numbers
	cout << accumulate(numbers.begin(), numbers.end(), 0/*initial value*/,substract)<<endl;
	//partial_sum function with default sum function to caculate sum of all the numbers in the vector
	partial_sum(numbers.begin(), numbers.end(), answer.begin());
	for (int val : answer) {
		cout << val <<" ";
	}
	cout << "\n";
	//partial_sum function with productt function to caculate sum of all the numbers in the vector
	partial_sum(numbers.begin(), numbers.end(), answer.begin(),product);
	for (int val : answer) {
		cout << val << " ";
	}
	cout << "\n";
	// all the partial_sum functions below have a user defined function passed as argument to calculate answer using that function
	partial_sum(numbers.begin(), numbers.end(), answer.begin(),division);
	for (int val : answer) {
		cout << val << " ";
	}
	cout << "\n";
	partial_sum(numbers.begin(), numbers.end(), answer.begin(),substract);
	for (int val : answer) {
		cout << val << " ";
	}
	cout << "\n";
	
}

