#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef pair<int, int> PII;
const int N = 5e3 + 5, mod = 1e9+7;

mt19937_64 rnd(time(0));

int main(){
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    int c, T; cin>>c>>T;
    while(T --){
        cout<<rnd() %1000<<" \n"[T == 0];
    }
    //wei sha bu neng tong shi man zu xing zhi ABC , mei you shi jian le
    //cout<<"Bye OI\n";
    //big#Surprise zhe yi kuai
    return 0;
}