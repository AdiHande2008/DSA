class Solution {
public:
    bool lemonadeChange(vector<int>& tickets) {
        int n = tickets.size();
        int fifties = 0, hundreds = 0, twoHundreds = 0;

        for (int i = 0; i < n; i++) {
            if (tickets[i] == 5) {
                fifties += 1;
            } else if (tickets[i] == 10) {
                hundreds += 1;
                if (fifties >= 1) {
                    fifties -= 1;
                } else {
                    return false;
                }
            } else if (tickets[i] == 20) {
                twoHundreds += 1;
                if (fifties >= 1 && hundreds >= 1) {
                    fifties -= 1;
                    hundreds -= 1;
                } else if (fifties >= 3) {
                    fifties -= 3;
                } else {
                    return false;
                }
            }
        }
        return true;
    }
};