#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct teamEntity {
    int num;
    int score;
    int scoredGoals;
    int concededGoals;
};

bool byStandings(const teamEntity& a, const teamEntity& b){
    if (a.score != b.score) return a.score > b.score;

    int aResult = a.scoredGoals - a.concededGoals;
    int bResult = b.scoredGoals - b.concededGoals;

    if ( aResult != bResult ) return aResult > bResult;

    return b.num > a.num;

}

int main() {
    pair<int, int> matchResult;
    int matrixSize;
    cin >> matrixSize;
    vector< teamEntity > teamEntities(matrixSize);

    for (int i = 0; i < matrixSize; i++)
    {
        teamEntities[i].num = i + 1;
        for (int j = 0; j < matrixSize; j++)
        {
            int first, second;
            cin >> first >> second;
            if (i != j) {
                teamEntities[i].scoredGoals += first;
                teamEntities[j].concededGoals += first;
                teamEntities[i].concededGoals += second;
                teamEntities[j].scoredGoals += second;

                if (first > second) teamEntities[i].score += 3;
                else if (first < second) teamEntities[j].score += 3;
                else {
                    teamEntities[i].score += 1; 
                    teamEntities[j].score += 1;
                }
            }
        }        
    }

    sort(teamEntities.begin(), teamEntities.end(), byStandings);

    for (int i = 0; i < matrixSize; i++)
    {
        cout << teamEntities[i].num << " " << teamEntities[i].score << " " << teamEntities[i].scoredGoals << " " << teamEntities[i].concededGoals << endl;
    }
    
    
}