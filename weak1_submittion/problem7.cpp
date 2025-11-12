class Solution {
public:
	char kthCharacter(int k) {
		string s = "a";
		for (int i = 1;i < k;i++) {
			string alternative = "";
			for (char c : s) {
				if (c == 'z') {
					c = 'z';
				}
				else {
					c += 1;
				}
				alternative = alternative + c;
			}
			s += alternative;
		}
		return s[k - 1];

	}
};