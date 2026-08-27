#include <iostream>
#include <algorithm>
using namespace std;

int arr[100];
int overlaps[100];
int overlaps_n = 0;

bool isInRange(int low, int upper, int x) {
    return (x >= low && x <= upper);
}

int main() {
    int n; cin >> n;

    for (int i=0; i<n ;i++) {
        cin >> arr[i*4 + 0];
        cin >> arr[i*4 + 1];
        cin >> arr[i*4 + 2];
        cin >> arr[i*4 + 3];
    }

    for (int i=0; i<n; i++) {
        int x1[] = {arr[i*4 + 0], arr[i*4 + 2]};
        int y1[] = {arr[i*4 + 1], arr[i*4 + 3]}; 
        
        for (int j=i+1; j<n; j++) {
            int x2[] = {arr[j * 4 + 0], arr[j * 4 + 2]};
            int y2[] = {arr[j * 4 + 1], arr[j * 4 + 3]};

            bool isOverlap = false;

            for (int a=0; a<2; a++) {
                for (int b=0; b<2; b++) {
                    if (isInRange(x2[0], x2[1], x1[a]) && isInRange(y2[0], y2[1], y1[b])) {
                        isOverlap = true;
                    }
                }
            }

            if (isOverlap) {
                int x_min = max(x1[0], x2[0]);
                int x_max = min(x1[1], x2[1]);
                int y_min = max(y1[0], y2[0]);
                int y_max = min(y1[1], y2[1]);

                int overlap_area = (x_max - x_min) * (y_max - y_min);
               
                if (overlap_area > 0) {
                    overlaps[overlaps_n * 3 + 0] = overlap_area;
                    overlaps[overlaps_n * 3 + 1] = i;
                    overlaps[overlaps_n * 3 + 2] = j;
                    overlaps_n++;
                }
            }
        }
    }

    for (int i=0; i<overlaps_n; i++) {
        int k = i;
        for (int j = i + 1; j < overlaps_n; j++) {
            if (overlaps[j*3] < overlaps[k*3]) {
                k = j;
            } else if (overlaps[j*3] == overlaps[k*3]) {
                if (overlaps[j*3 + 1] < overlaps[k*3 + 1]) {
                    k = j;
                } else if (overlaps[j*3 + 1] == overlaps[k*3 + 1]) {
                    if (overlaps[j*3 + 2] < overlaps[k*3 + 2]) {
                        k = j;
                    }
                }
            }
        }
        swap(overlaps[i*3 + 0], overlaps[k*3 + 0]);
        swap(overlaps[i*3 + 1], overlaps[k*3 + 1]);
        swap(overlaps[i*3 + 2], overlaps[k*3 + 2]);
    }

    if (overlaps_n > 0) {
        int max_overlap = overlaps[(overlaps_n - 1) * 3];
        cout << "Max overlapping area = " << max_overlap << "\n";
        for (int i=0; i<overlaps_n; i++) {
            if (overlaps[i*3 + 0] == max_overlap) {
                int a = overlaps[i*3 + 1];
                int b = overlaps[i*3 + 2];
                cout << "rectangles " << a << " and " << b << "\n";
            }
        }
    } else {
        cout << "No overlaps\n";
    }

    return 0;
}