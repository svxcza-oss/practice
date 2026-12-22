#include <string>
#include <vector>

using namespace std;

vector<int> solution(vector<int> prices) {
    vector<int> answer;
    int n = prices.size();
    
    for(int i=0; i<n; i++){
        int cnt = 0;
        for(int j= i+1; j<n; j++){
            cnt++;
            if(prices[j] < prices[i]) break;
        }
        answer.push_back(cnt);
    }
    return answer;
}

/*
가격이 떨어지지않은 기간은 몇초인지를 리턴

뭔 개소리야

1초 시점: 0번째 배열칸 - 1달러 : 끝까지 1달러보다 작은건 없다 그래서 4초
2초 시첨: 1번째 배열칸 - 2달러 : 끝까지 2달러보다 작은건 없다 3초
3초 시점: 2번째 배열칸 - 3달러 : 1초뒤 떨어짐


아니 뭘 리턴해야 하는거지
3
2
3
2
1

*/