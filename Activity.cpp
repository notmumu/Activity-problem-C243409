#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Activity {
    int id;
    int start;
    int finish;
};
bool compareActivities(Activity a, Activity b) {
    return a.finish < b.finish;
}

void selectActivities(vector<Activity>& activities) {
    sort(activities.begin(), activities.end(), compareActivities);

    cout << "Selected Activities: " << endl;

    int i = 0;
    cout << "Activity " << activities[i].id << " (Start: "
         << activities[i].start << ", Finish: " << activities[i].finish << ")" << endl;

    for (int j = 1; j < activities.size(); j++) {

        if (activities[j].start >= activities[i].finish) {
            cout << "Activity " << activities[j].id << " (Start: "
                 << activities[j].start << ", Finish: " << activities[j].finish << ")" << endl;
            i = j;
        }
    }
}

int main() {
    vector<Activity> activities = {
        {1, 1, 2}, {2, 3, 4}, {3, 0, 6}, {4, 5, 7}, {5, 8, 9}, {6, 5, 9}
    };

    selectActivities(activities);

    return 0;
}
