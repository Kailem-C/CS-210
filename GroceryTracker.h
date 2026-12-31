#pragma once
#include <map>
#include <string>

using namespace std;

class GroceryTracker {
public:
    bool loadData(string t_fileName);
    bool createBackupFile(string t_fileName);
    int getItemFrequency(string t_item);
    void printAllFrequencies();
    void printHistogram();

private:
    map<string, int> m_itemFrequencies;
};