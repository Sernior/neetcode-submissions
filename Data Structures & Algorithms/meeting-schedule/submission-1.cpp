/**
 * Definition of Interval:
 * class Interval {
 * public:
 *     int start, end;
 *     Interval(int start, int end) {
 *         this->start = start;
 *         this->end = end;
 *     }
 * }
 */

class Solution {
public:
    bool canAttendMeetings(vector<Interval>& intervals) {
        if (!std::ssize(intervals)) return true;

        ranges::sort(intervals, std::less{}, &Interval::start);

        auto last = intervals[0];

        auto isConflict = [](Interval const& a, Interval const& b){
            return b.start < a.end;
        };

        for (ptrdiff_t i = 1; i < std::ssize(intervals); ++i) {
            if (isConflict(last, intervals[i])) return false;
            last = intervals[i];
        }
        return true;
    }
};
