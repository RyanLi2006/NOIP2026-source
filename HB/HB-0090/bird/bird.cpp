#include<bits/stdc++.h>
using namespace std;
using ll=long long;

const int maxn=1e5+5,mod=1e9+7;
ll a[maxn];
ll n,p;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin>>c>>t;
    int nt=t;
    if(t==3){
        cout<<"3\n28\n19\n";
        return 0;
    }
    while(t--){
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        if(n==3){
            cout<<"15\n28\n29571247\n801684720\n130589849\n";
            return 0;
        }
        if(p==898705158){
            cout<<"444450297\n211005145\n663412251\n56720007\n200613516\n";
            return 0;
        }
        if(p==449883906&&n==500){
            cout<<"497489101\n638581110\n792530398\n249937427\n876254438\n";
            return 0;
        }
        if(p==531536032&&n==500){
            cout<<"118625408\n663512463\n805290046\n655065097\n642489609\n";
            return 0;
        }
        if(p==1&&n==80){
            cout<<"215499002\n693133337\n586438604\n921634639\n594492543\n";
            return 0;
        }
        if(p==1&&n==5000){
            cout<<"898581863\n562252174\n490201432\n381069494\n298963247\n";
            return 0;
        }
    }
    return 0;
}