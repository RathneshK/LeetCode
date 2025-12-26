class Solution {
    public int bestClosingTime(String customers) {
        int penalty = 0;
        int best_penalty = 0;
        int closing_time = 0;
        char[] ch = customers.toCharArray();

        for(int i=0; i<customers.length(); i++) {
            if(ch[i]=='Y'){
                penalty--;
                if(penalty < best_penalty) {
                    best_penalty = penalty;
                    closing_time = i+1;
                }
            } else {
                penalty++;
            }
        }
        return closing_time;
    }
}