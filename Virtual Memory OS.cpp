#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;


void printFrames(const vector<int>& frames) {
    cout << "[ ";
    for (int frame : frames) {
        if (frame == -1) cout << "- ";
        else cout << frame << " ";
    }
    cout << "]";
}


void simulateFIFO(int capacity, const vector<int>& pages) {
    vector<int> frames;
    int pageFaults = 0;
    int pageHits = 0;
    int nextToReplace = 0; 

    cout << "\n================ FIFO Algorithm ================" << endl;
    for (int i = 0; i < pages.size(); i++) {
        int page = pages[i];
        auto it = find(frames.begin(), frames.end(), page);

        cout << "Request " << page << ": ";
        if (it != frames.end()) {
            pageHits++;
            cout << "Hit  -> Frames: ";
        }
        else {
            pageFaults++;
            if (frames.size() < capacity) {
                frames.push_back(page);
            }
            else {
                frames[nextToReplace] = page;
                nextToReplace = (nextToReplace + 1) % capacity;
            }
            cout << "Fault -> Frames: ";
        }

        vector<int> displayFrames = frames;
        while (displayFrames.size() < capacity) displayFrames.push_back(-1);
        printFrames(displayFrames);
        cout << endl;
    }
    cout << "------------------------------------------------" << endl;
    cout << "Total Page Faults: " << pageFaults << endl;
    cout << "Total Page Hits: " << pageHits << endl;
}

void simulateLRU(int capacity, const vector<int>& pages) {
    vector<int> frames;
    int pageFaults = 0;
    int pageHits = 0;

    cout << "\n================= LRU Algorithm ================" << endl;
    for (int i = 0; i < pages.size(); i++) {
        int page = pages[i];
        auto it = find(frames.begin(), frames.end(), page);

        cout << "Request " << page << ": ";
        if (it != frames.end()) {
            pageHits++;

            frames.erase(it);
            frames.push_back(page);
            cout << "Hit  -> Frames: ";
        }
        else {
            pageFaults++;
            if (frames.size() < capacity) {
                frames.push_back(page);
            }
            else {

                frames.erase(frames.begin());
                frames.push_back(page);
            }
            cout << "Fault -> Frames: ";
        }

        vector<int> displayFrames = frames;
        while (displayFrames.size() < capacity) displayFrames.push_back(-1);
        printFrames(displayFrames);
        cout << endl;
    }
    cout << "------------------------------------------------" << endl;
    cout << "Total Page Faults: " << pageFaults << endl;
    cout << "Total Page Hits: " << pageHits << endl;
}

void simulateOptimal(int capacity, const vector<int>& pages) {
    vector<int> frames;
    int pageFaults = 0;
    int pageHits = 0;

    cout << "\n============== Optimal Algorithm ===============" << endl;
    for (int i = 0; i < pages.size(); i++) {
        int page = pages[i];
        auto it = find(frames.begin(), frames.end(), page);

        cout << "Request " << page << ": ";
        if (it != frames.end()) {
            pageHits++;
            cout << "Hit  -> Frames: ";
        }
        else {
            pageFaults++;
            if (frames.size() < capacity) {
                frames.push_back(page);
            }
            else {
                int farthest = -1;
                int indexToReplace = -1;

                for (int j = 0; j < frames.size(); j++) {
                    int nextUse = -1;
                    for (int k = i + 1; k < pages.size(); k++) {
                        if (frames[j] == pages[k]) {
                            nextUse = k;
                            break;
                        }
                    }

                    if (nextUse == -1) {
                        indexToReplace = j;
                        break;
                    }
                    if (nextUse > farthest) {
                        farthest = nextUse;
                        indexToReplace = j;
                    }
                }
                frames[indexToReplace] = page;
            }
            cout << "Fault -> Frames: ";
        }

        vector<int> displayFrames = frames;
        while (displayFrames.size() < capacity) displayFrames.push_back(-1);
        printFrames(displayFrames);
        cout << endl;
    }
    cout << "------------------------------------------------" << endl;
    cout << "Total Page Faults: " << pageFaults << endl;
    cout << "Total Page Hits: " << pageHits << endl;
}

int main() {
    int capacity;
    cout << "Enter number of frames: ";
    cin >> capacity;

    int n;
    cout << "Enter number of page requests: ";
    cin >> n;

    vector<int> pages(n);
    cout << "Enter the reference string (space-separated): ";
    for (int i = 0; i < n; i++) {
        cin >> pages[i];
    }

    simulateFIFO(capacity, pages);
    simulateLRU(capacity, pages);
    simulateOptimal(capacity, pages);

    return 0;
}