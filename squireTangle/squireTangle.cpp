//
//  main.cpp
//  squireTangle
//
//  Created by Nchimunya Masenke on 12/09/2025.
//

#include <iostream>
using namespace std;

double calculateTestCA(double, double);
double calculateCA();
bool hassPassed(double);
int getGradeScore();
int testCA = 40;

int main(){
    int CA = calculateCA();
    cout<<"Your CA is " <<CA <<endl;
    bool pass = hassPassed(CA);
    int exam = getGradeScore() - CA;
    int total = exam + CA;
    
    cout<<"Your total CA is: " <<CA <<endl <<"You exam is: " <<exam <<"Your total is: " <<total <<endl;
    pass == true? cout<<"You have passed!" <<endl : cout<<"Failed!" <<endl; //If-else using ternary
    return 0;
}

double calculateCA(){
    double totalCA = 0, testScore = 0, testTotal = 0;
    for(int i = 1; i <= 1; i++){
        cout<<"Enter your test total: ";
        cin>>testTotal;
        cout<<"Enter your test score: ";
        cin>>testScore;
        totalCA = totalCA + calculateTestCA(testScore, testTotal);
    }
    return testCA;
}

double calculateTestCA(double testScore, double testTotal){
    double testCA = testScore/testTotal * 100;
    return testCA;
}

int getGradeScore(){
    int grade, score;
    cout<<"1. A+ \n2. A \n3. B+ \n4. B \n5. C+ \n6. C \n7. D+ \n8. D \nEnter option: ";
    cin>>grade;
    
    switch(grade){
        case 1: score = 86;
            break;
        case 2: score = 76;
            break;
        case 3: score = 68;
            break;
        case 4: score = 62;
            break;
        case 5: score = 56;
            break;
        case 6: score = 50;
            break;
        case 7: score = 40;
            break;
        default: score = 0;
            break;
    }
    return score;
}
