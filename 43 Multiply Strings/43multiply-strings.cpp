class Solution {
public:
    string multiply(string num1, string num2) {
        if(num1[0] == '0' || num2[0] == '0') return "0";
        int n = num1.size(), m = num2.size();
        vector<int> product(n+m, 0);

        for(int i=num1.size()-1; i>=0; i--){
            for(int j=num2.size()-1; j>=0; j--){
                int last = i+j+1;
                product[last] += (num1[i] - '0') * (num2[j] - '0');
                product[last-1] += product[last]/10;
                product[last] = product[last]%10;  
            }
        }
        
        int i=0;
        while(product[i] == 0) i++;

        string ans = "";
        while(i<product.size()){
            ans.push_back(product[i] + '0');
            i++;
        }
        return ans;
    }
};