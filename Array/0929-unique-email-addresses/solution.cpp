class Solution {
public:
    int numUniqueEmails(vector<string>& emails) {
        unordered_set<string> uniqueEmails;
        
        for (auto& email : emails) {
            int atPos = email.find('@');
            string local = email.substr(0, atPos);
            string domain = email.substr(atPos + 1);
            
            // Remove everything after '+'
            int plusPos = local.find('+');
            if (plusPos != string::npos) {
                local = local.substr(0, plusPos);
            }
            
            // Remove all '.' characters
            local.erase(remove(local.begin(), local.end(), '.'), local.end());
            
            // Combine processed local name with domain
            uniqueEmails.insert(local + "@" + domain);
        }
        
        return uniqueEmails.size();
    }       
};
