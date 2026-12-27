class Solution {
public:
    // User funtion to convert decimal to binary
    string toBinary(int n){
        string ans = "";

        while(n>0){
            int rem = n % 2;
            ans += to_string(rem);
            n = n / 2;
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
    string convertDateToBinary(string date) {
        // Extract the year, month, day
        string year = date.substr(0,4);
        string month = date.substr(5,2);
        string day = date.substr(8,2);

        // Convert strings to int
        int y = stoi(year);
        int m = stoi(month);
        int d = stoi(day);

        // Call the function to convert into binary for each
        string yb = toBinary(y);
        string mb = toBinary(m);
        string db = toBinary(d);
       
        return yb + "-" + mb + "-" + db;
    }
};