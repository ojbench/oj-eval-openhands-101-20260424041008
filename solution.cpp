
#include <iostream>
using namespace std;

int main() {
    int a, b, c, d, e, f;
    cin >> a >> b >> c >> d >> e >> f;
    
    // Convert current time to seconds
    // Current time is f hours, e minutes, d seconds
    long long current_seconds = f * b * a + e * a + d;
    
    // Total seconds in a day
    long long day_seconds = c * b * a;
    
    // We need to find when hour == minute == second
    // Let's iterate through possible values (more reliable approach)
    for (long long t = 1; t <= day_seconds; t++) {
        long long total_seconds = (current_seconds + t) % day_seconds;
        
        // Calculate current hour, minute, second
        long long hour = total_seconds / (b * a);
        long long minute = (total_seconds % (b * a)) / a;
        long long second = total_seconds % a;
        
        // Check if all three are equal
        if (hour == minute && minute == second) {
            cout << t << endl;
            return 0;
        }
    }
    
    // In case no solution is found (shouldn't happen based on problem constraints)
    cout << day_seconds << endl;
    return 0;
}
