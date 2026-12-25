class ExamTracker {
private:
    std::vector<int> times;
    std::vector<long long> cumulativeScores;
    
public:
    ExamTracker() {
        // Initialize empty vectors
    }
    
    void record(int time, int score) {
        times.push_back(time);
        int g = score;
        long long total = (cumulativeScores.empty() ? 0 : cumulativeScores.back()) + g;
        cumulativeScores.push_back(total);
    }
    
    long long totalScore(int startTime, int endTime) {
        auto it_start = std::lower_bound(times.begin(), times.end(), startTime);
        auto it_end = std::upper_bound(times.begin(), times.end(), endTime);
        
        if (it_start == times.end() || it_start == it_end)
            return 0; // no exams in range
        
        int startIdx = it_start - times.begin();
        int endIdx = it_end - times.begin() - 1;
        
        long long total = cumulativeScores[endIdx];
        if (startIdx > 0)
            total -= cumulativeScores[startIdx - 1];
        
        return total;
    }
};

/**
 * Your ExamTracker object will be instantiated and called as such:
 * ExamTracker* obj = new ExamTracker();
 * obj->record(time,score);
 * long long param_2 = obj->totalScore(startTime,endTime);
 */
