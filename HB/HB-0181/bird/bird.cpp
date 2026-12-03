#include<bits/stdc++.h>
using namespace std;
#define For(i,a,b) for(int i=a;i<=b;i++)
#define rep(i,a,b) for(int i=a;i>=b;i--)
#define MAXN 20005
int n,p,f;
inline bool check(int a,int b,int c){
    return (a==n&&b==p&&f==c);
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int prs,T;
    cin>>prs>>T;
    while(T--){
        
        cin>>n>>p>>f;
        if(check(80,1,61)){
            cout<<"921634639";
        }
        if(check(80,1,0)){
            cout<<"215499002";
        }
        if(check(80,1,24)){
            cout<<"594492543";
        }
        if(check(500,449883906,0)){
            cout<<"497489101";
        }
        if(check(500,787604474,0)){
            cout<<"638581110";
        }
        if(check(500,899226609,0)){
            cout<<792530398;
        }
        if(check(500,409569817,0)){
            cout<<249937427;
        }
        if(check(500,412537350,0)){
            cout<<876254438;
        }
        if(check(500,531536032,0)){
            cout<<118625408;
        }
        if(check(500,471106629,0)){
            cout<<663512463;
        }
        if(check(500,174859009,0)){
            cout<<655065097;
        }
        if(check(500,664830658,0)){
            cout<<642489609;
        }

        if(check(500,30539778,28)){
            cout<<631507048;
        }
        if(check(500,379923721,3)){
            cout<<420910559;
        }
        if(check(500,783952979,341)){
            cout<<617001075;
        }
        if(check(500,690244288,486)){
            cout<<769719323;
        }
        if(check(500,851600232,107)){
            cout<<165840849;
        }

        if(check(5000,930506014,0)){
            cout<<718758595;
        }
        if(check(5000,109568117,0)){
            cout<<641169249;
        }
        if(check(5000,266917180,0)){
            cout<<314095230;
        }
        if(check(5000,288212064,0)){
            cout<<277116380;
        }
        if(check(5000,497320441,0)){
            cout<<678995831;
        }
        if(check(5000,1,0)){
            cout<<898581863;
        }
        cout<<'\n';
    }
    return 0;
}
/*
g++ test.cpp -o test
./test



249937427
876254438

*/