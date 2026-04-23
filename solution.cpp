
#include <iostream>
using namespace std;

int main() {
    int a, b, c, d, e, f;
    cin >> a >> b >> c >> d >> e >> f;
    
    // Convert current time to seconds
    long long current_seconds = f * b * a + e * a + d;
    
    // Total seconds in a day
    long long day_seconds = c * b * a;
    
    // Find the minimum of a, b, c since x must be less than all of them
    int max_x = min(min(a, b), c);
    
    // We need to find when hour = minute = second = x
    // Total seconds at that time would be: x * (b * a) + x * a + x = x * (b*a + a + 1)
    for (int x = 0; x < max_x; x++) {
        long long target_seconds = x * (1LL * b * a + a + 1);
        
        // Make sure target is in the future
        if (target_seconds <= current_seconds) {
            target_seconds += day_seconds;
        }
        
        // Calculate time difference
        long long t = target_seconds - current_seconds;
        
        // Check if this time is valid (within one day)
        if (t < day_seconds) {
            // Verify the solution
            long long total_seconds = (current_seconds + t) % day_seconds;
            long long hour = total_seconds / (b * a);
            long long minute = (total_seconds % (b * a)) / a;
            long long second = total_seconds % a;
            
            if (hour == x && minute == x && second == x) {
                cout << t << endl;
                return 0;
            }
        }
    }
    
    // If no solution found in the next day, it should happen in exactly one day
    cout << day_seconds << endl;
    return 0;
}
