#include <iostream>
using namespace std;
int main() {
	char word[10]; //declare character array to store the word(input)
	char reverse[10]; // declare character array to store the reverse word
	int length; // declare a variable to store the length of the word
	cout << "Enter a word: ";
	cin >> word; // input word
	
	//find the length of word
	length = strlen(word);
	//change the word to upper case
	for (int i = 0; i < length; i++) {
		//update the elemnt to upper case
		word[i] = toupper(word[i]);

	//copy the word in reverse mamnner
		//start read the word from the last to the first character
		//start store the reverse word from subscript 0
		for (int fwd = length - 1, bwd = 0; fwd >= 0; fwd--, bwd++) {
			reverse[bwd] = word[fwd];
		}
	}
	//compare the wword and reverse arrays (character-by-character)
	for (int i = 0; i < length; i++) {
		//if bothe elements of the same subscript are not identical
		if (word[i] != reverse[i])
		{
			cout << "This word is a regular word\n"; //display the result 
			break; //exit the loop
		}
		//if comparison reach the last subscript
		//this code only executed if both elements are identical
		if (i == length - 1)
			cout << "This is a palindrome word\n"; //display the result"
	}	
	return 0;
}