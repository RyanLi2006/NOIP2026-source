#include <bits/stdc++.h>
using namespace std;
#define ll long long
int cc,t;
ll a,b,c,d;

ll x;
ll ans=LONG_LONG_MAX;

int pms[100000]={};//start at pms[1]   pms[0]=1
int cnt=1;
bool notpm[10000005];//is:0  not:1

ll lista[100000]={};
int lscnt=1;
ll g=1;

void Eula()
{
    pms[0]=1;
    for (int i=2;i<=1000000;i++){
        if (notpm[i])
            continue;
        pms[cnt++] = i;
        for (int j=i;j<=1000000;j+=i){
            notpm[j]=1;
        }
    }
}//cnt = pms.end()

void De(int x)
{
    if (notpm[x]==0){
        lista[1]=x;
        lscnt = 2;
    return ;
    }
    for (int i=1;pms[i]<=x && i<cnt;i++){
        while(!(x%pms[i])){
            lista[lscnt++] = pms[i];
            x/=pms[i];
        }
        if (x==1)
            break;
    }
}

void check()
{

}

void Dfs(int x)
{
    if (x==lscnt){
        check();
        return ;
    }
}


ll gcd(ll x,ll y)
{
    if (x>y){
        swap(x,y);
    }
    while(y%x){
        y = y%x;
        swap(x,y);
    }
    return min(x,y);
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    //freopen("chord.in","r",stdin);
    //freopen("chord.out","w",stdout);
    cin >> cc >> t;
    while(t--){
        cin >> a >> b;
        if (b==a){//b==a
            cout << a << endl;
            continue;
        }
        if (a>b){
            swap(a,b);
        }
        if (b-a==1){//|a-b|==1  solution for A
            cout << a*b << endl;
            continue;
        }
        d = b-a;
        x=0;
        ans = LONG_LONG_MAX;
        //solution V
        if (b<=10000){
            while(1){
                ans = min((a+x)*(b+x)/gcd(a+x,d),ans);
                if ((b+x)%(a+x)==0 || x>=max(a,d))
                    break;
                x++;
            }
            cout << ans << endl;
            continue;
        }//solution for B_plus
        /*if (d<=1000000){
            Eula();
            De(d);
            Dfs(1);
            continue;
        }*/
        //assume d is prime    solution for C
        if (a%d==0){
            cout << a*b/d << endl;
            continue;
        }
        int k = a+d - (a+d)%d;
        k/=d;
        ans = min(a*b,k*(k+1)*d);
        //
    }
    return 0;
}
//T4 chord
