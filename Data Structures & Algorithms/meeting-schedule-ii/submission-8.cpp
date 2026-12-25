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
    int minMeetingRooms(vector<Interval>& intervals) {
        if (intervals.empty()) return 0;
        ranges::sort(intervals, {}, &Interval::start);
        std::priority_queue<int, std::vector<int>, std::greater<>> ends;
        for (auto& i : intervals) {
            if (ends.empty()) {
                ends.push(i.end);
                continue;
            }
            if (i.start < ends.top()) {
                ends.push(i.end);
                continue;
            }
            ends.pop();
            ends.push(i.end);
        }
        return std::ssize(ends);
    }
};
