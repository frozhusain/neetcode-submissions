/** 
 * Forward declaration of guess API.
 * @param  num   your guess
 * @return 	     -1 if num is higher than the picked number
 *			      1 if num is lower than the picked number
 *               otherwise return 0
 * int guess(int num);
 */

class Solution {
public:
    int guessNumber(int n) {
        int start = 1;
        int end = n;
        while(start <= end){
            int myGuess = (start+end)/2;
            if(guess(myGuess) == 0){
                return myGuess;
            }
            else if(guess(myGuess) == -1){
                end = myGuess - 1;
            }
            else{
                start = myGuess + 1;
            }
        }
        return -1;
    }
};