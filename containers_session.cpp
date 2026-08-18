#include <bits/stdc++.h>
using namespace std;

void explain_sets() {
    set<int> st;
    st.insert(1);   // {1}
    st.emplace(2);  // {1,2}
    st.insert(2);   // duplicate ignored
    st.insert(4);   // {1,2,4}
    st.insert(3);   // {1,2,3,4}
    st.insert(5);   // {1,2,3,4,5}

    cout << "Initial set: ";
    for (int x : st) cout << x << " ";
    cout << endl;

    // find
    auto it7 = st.find(3);
    if (it7 != st.end()) cout << "Found 3: " << *it7 << endl;

    auto it8 = st.find(6);
    if (it8 == st.end()) cout << "6 not found" << endl;

    // erase by value
    st.erase(5); // erases 5 if present
    cout << "After erasing 5: ";
    for (int x : st) cout << x << " ";
    cout << endl;

    // count
    int cnt1 = st.count(1);
    cout << "Count of 1: " << cnt1 << endl;

    // erase by iterator
    auto it9 = st.find(3);
    if (it9 != st.end()) st.erase(it9);

    cout << "After erasing 3 once: ";
    for (int x : st) cout << x << " ";
    cout << endl;

    // erase by range
    auto it1 = st.find(2);
    auto it2 = st.find(4);
    if (it1 != st.end() && it2 != st.end()) {
        st.erase(it1, it2); // [2,4)
    }

    cout << "After erasing range [2,4): ";
    for (int x : st) cout << x << " ";
    cout << endl;

    // lower_bound and upper_bound
    auto it3 = st.lower_bound(2);
    if (it3 != st.end()) cout << "Lower bound of 2: " << *it3 << endl;

    auto it4 = st.upper_bound(3);
    if (it4 != st.end()) cout << "Upper bound of 3: " << *it4 << endl;
}

int main(){
    explain_sets();
    return 0;
}