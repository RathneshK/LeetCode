class Solution {
public:
    string simplifyPath(string path) {
        vector<string> directories;
        stringstream ss(path);
        string dir;

        while (getline(ss, dir, '/')) {
            if (!directories.empty() && dir == "..") {
                directories.pop_back();
            } else if (dir != "" && dir != "." && dir != "..") {
                directories.push_back(dir);
            }
        }

        string result = "";
        for (string dir : directories) result += "/" + dir;

        return result.empty() ? "/" : result;
    }
};