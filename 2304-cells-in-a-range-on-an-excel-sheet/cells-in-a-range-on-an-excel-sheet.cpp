class Solution {
public:
    vector<string> cellsInRange(string s) {
        vector<string>ans;
        char col1 = s[0];
        char col2 = s[3];
        // Numbers in string are not int format, so convert them
        int row1 = s[1] - '0';
        int row2 = s[4] - '0';
        // Iterate throught the columns
        for(char col=col1; col<=col2; col++){
            for(int row=row1; row<=row2; row++){
                string cell = "";
                cell += col;
                cell += to_string(row);
                ans.push_back(cell);
            }
        }
        return ans;
    }
};