class Solution {
public:
  
bool validate(string& text, string& pattern,
              int i, int j) {

    int k = 0;

    while (k < pattern.size()) {
        if (text[i + k] != pattern[k])
            return false;

        k++;
    }

    return true;
}

bool rabinkarp(string& pattern, string& text) {

    int m = pattern.size();
    int n = text.size();

    if (m > n)
        return false;

    int hash = 0;

    for (auto it : pattern) {
        hash += (it - 'a');
    }

    int i = 0;
    int j = m - 1;

    int sum = 0;

    // Calculate first window sum
    for (int k = 0; k < m; k++) {
        sum += (text[k] - 'a');
    }

    while (j < n) {

        // Compare hash
        if (sum == hash) {

            // Verify actual characters
            if (validate(text, pattern, i, j))
                return true;
        }

        // Slide window
        if (j == n - 1)
            break;

        sum = sum - (text[i] - 'a')
                  + (text[j + 1] - 'a');

        i++;
        j++;
    }

    return false;
}

    vector<string> stringMatching(vector<string>& words) {
        vector<string> ans;
        for (int i = 0; i < words.size(); i++) {
            for (int j = 0; j < words.size(); j++)

            {
                if (i != j && rabinkarp(words[i], words[j])) {
                    cout << "yesss" << endl;
                    ans.push_back(words[i]);
                    break;
                }
            }
        }
        return ans;
    }
};