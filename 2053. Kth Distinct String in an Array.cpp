class Solution {
public:
//iterate over the array using map features.
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> mpp;
        for (string& str : arr) {
            mpp[str]++;
        } // map all the elements according to their frequencies

        for (string& str : arr) { //iterate over the original array
            if (mpp[str] == 1) { //if the frequency of that element in the map is 1
                k--; //then k--(according to the given k in the question)
            }

            if (k == 0) { //we have reached the desired location of the element
                return str;
            }
        }

        return ""; //else return empty string.
    }
};