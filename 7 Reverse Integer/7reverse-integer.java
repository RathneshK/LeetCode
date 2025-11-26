class Solution {
    public int reverse(int x) {
        int result = 0;
        boolean isNegative = x < 0;
        String s = Integer.toString(Math.abs(x));
        StringBuilder sb = new StringBuilder(s);
        sb.reverse();

        try {
            result = Integer.parseInt(sb.toString());
        } catch (NumberFormatException e) {
            return 0;
        }

        return isNegative ? -result : result;
    }
}