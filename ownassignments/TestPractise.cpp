#include <cstring>
#include <iostream>
#include <cassert>
#include <fstream>
#include <vector>

using namespace std;

struct Node{
    Node *m_pNext;
    int m_value;
};

struct Link{
    int m_data;
    Link* m_pNext;
};

string stringFromInt(unsigned int translate){

    if (translate == 0)
        return "0";

    if (translate < 10)
        return string(1, '0' + translate);

    return stringFromInt(translate / 10) + char('0' + (translate % 10));
}


bool isSortedList(Node* pStart){

    for(Node *pLooper = pStart; pLooper->m_pNext != nullptr; pLooper = pLooper->m_pNext){
        if(pLooper->m_value > pLooper->m_pNext->m_value)
            return false;
    }
    return true;
}

bool hasCommonElements(const vector<int>& sortedA, const vector<int>& sortedB){
    int i = 0;
    int j = 0;

    while(i < sortedA.size() && j < sortedB.size()){
        if(sortedA[i] == sortedB[j])
            return true;
        if(sortedA[i] < sortedB[j])
            ++i;
        else
            ++j;
    }
    return false;
}


Link* pekareTillLinkMedMaxdata(Link* pStart){

    Link* pBiggest = pStart;

    for(Link* pLooper = pStart; pLooper != nullptr ; pLooper = pLooper->m_pNext){
        if(pBiggest->m_data < pLooper->m_data)
            pBiggest = pLooper;
    }
    return pBiggest;
}






void entry_to_test_practice(){

    cout << "Entry to test practice..." << endl << endl;


    Link* pTest = nullptr;

    Link* pNewtest = pekareTillLinkMedMaxdata(pTest);

    if(pNewtest == nullptr)
        cout << "the pointer to max Data funktion seems to work" << endl << endl;


    const vector<int> sortedA{1,3,5,7,9,9,13};
    const vector<int> sortedB{6,7,12,13,14,14};

    bool check = hasCommonElements(sortedA, sortedB);

    if(check)
        cout << "These vectors have common elements..." << endl << endl;
    else
        cout << "These vectors doesn't have common elements... " << endl << endl;


    Node *start = new Node;
    start->m_value = 3;

    Node *temp1 = new Node;
    temp1->m_value = 3;
    start->m_pNext = temp1;

    Node *temp2 = new Node;
    temp2->m_value = 8;
    temp1->m_pNext = temp2;

    Node *temp3 = new Node;
    temp3->m_value = 9;
    temp2->m_pNext = temp3;

    Node *temp4 = new Node;
    temp4->m_value = 9;
    temp3->m_pNext = temp4;
    temp4->m_pNext = nullptr;

    if(isSortedList(start))
        cout << "This List is sorted" << endl << endl;
    else
        cout << "This list is not sorted" << endl << endl;

    delete start;
    delete temp1;
    delete temp2;
    delete temp3;
    delete temp4;


/*
    unsigned int templates = 12345;
    string example = stringFromInt(templates);

    cout << "Here is the string: " << example << endl;
*/
    return;
}

