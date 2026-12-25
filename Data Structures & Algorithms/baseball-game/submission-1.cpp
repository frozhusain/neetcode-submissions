class Solution {
public:
    int calPoints(vector<string>& operations) {
        stack<int>score;
        int n = operations.size();
        for(int i=0;i<n;i++){
            if(operations[i] == "+" && score.size() >= 2){
                int score1 = score.top();
                score.pop();
                int score2 = score.top();
                score.push(score1);
                score.push(score1+score2);
            }
            else if (operations[i] == "D" && score.size() > 0){
                int lastScore = score.top();
                score.push(2*lastScore);
            }
            else if (operations[i] == "C" && score.size() > 0){
                score.pop();
            }
            else {
                score.push(stoi(operations[i]));
            }

        }
        int finalScore = 0;
        while(score.size()){
            finalScore += score.top();
            score.pop();
        }
        return finalScore;
    }
 
};