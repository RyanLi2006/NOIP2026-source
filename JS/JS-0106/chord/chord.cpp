#include <iostream>
#include <cstdio>
#include <cstdlib>
#include <map>
#include <vector>
#include <cmath>
#include <algorithm>
#include <set>
#include <stack>
#include <queue>
#define pb(x) push_back(x)
#define mp(a,b) make_pair(a,b)
#define int  long long
#define _start ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
using namespace std;
typedef pair<int,int> pii;
typedef pair<int,string> pis;
int T,c;
int a,b;
vector <int> yinzi;
set <int> typ;
signed main(){
    _start;
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
   cin >> c >> T;
   while(T--){
       yinzi.clear();
       typ.clear();
       typ.insert(1);
        cin >> a >> b;
        if(a>b)swap(a,b);
        int Maxm=b/a;
        if(b-a==1){
           cout << a*b<< endl;
           continue;
        }
        if(a==1){
            cout << b << endl;
            continue;
        }
        if(a==b){
           cout << a << endl;
           continue;
        }
        int d=b-a;
        for(int i=2;i*i<=d;i++){
            while(d%i==0){
                yinzi.push_back(i);
                d/=i;
                typ.insert(i);
            }
        }
        if(Maxm==1){
            if(b%a==0)cout << b << endl;
            else {
                int d=b-a;
                int t=a/d;
                if(a%d!=0)t++;
                cout << d*t*(t+1) << endl;
                continue;
            }
        }
        int Max=1;
        int cnt=1;
        for(int dig:typ){
            bool ski=true;
            cnt=dig;
            if(cnt>Maxm-1){
                continue;
            }
            for(int i:yinzi){
                if(i==dig&&ski){
                    ski=false;
                    continue;
                }
                if(cnt*i>Maxm-1){
                    break;
                }
                cnt*=i;
            }
            Max=max(Max,cnt);
        }
        int t=(b-a)/Max;
        cout << (Max+1)*t << endl;
       // cout << Max << endl;
   }
    return 0;
}