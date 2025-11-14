class Solution {
    public String longestCommonPrefix(String[] strs) {
        StringBuilder longest_prefix = new StringBuilder("");
        Arrays.sort(strs);
        String first_word = strs[0];
        String last_word = strs[strs.length - 1];

        for(int i=0; i<Math.min(first_word.length(), last_word.length()); i++) {
            if(first_word.charAt(i) != last_word.charAt(i)) {
                return longest_prefix.toString();
            }
            if(first_word.length() < last_word.length()) {
                longest_prefix.append(first_word.charAt(i));
            } else {
                longest_prefix.append(last_word.charAt(i));
            }
        }
        return longest_prefix.toString();
    }
}