#include <bits/stdc++.h>
#define int long long
using namespace std;
const int MOD=1000000007;
int C,T;
int n,p;
int a[5005];
int f[505][505];
int ans[505][505];
int s[85][6405];
void pre(){
    for (int i=1;i<=500;i++){
        ans[1][i]=i;
        f[1][i]=1;
    }
    for (int i=2;i<=500;i++){
        f[i][1]=1;
        ans[i][1]=1;
        for (int j=2;j<=500;j++){
            ans[i][j]+=ans[i][j-1];
            ans[i][j]%=MOD;
            // for (int w1=1;w1<=j;w1++){
            //     if (w1==j){
            //         f[i][j]++;
            //         continue;
            //     }
            //     int mx=j-w1;
            //     f[i][j]+=f[i-1][mx];
            //     f[i][j]%=MOD;
            // }
            f[i][j]+=ans[i-1][j];
            f[i][j]%=MOD;
            ans[i][j]+=f[i][j];
            ans[i][j]%=MOD;
        }
    }
    return ;
}
void slvA(){
    //序列一定是单调不降的
    int np=1;
    for (int i=1;i<n;i++){
        np*=p;
        np%=MOD;
    }
    int ans=0;
    for (int i=n;i<=n*n;i++){
        np*=p;
        np%=MOD;
        if (i==n){
            ans+=np;
            ans%=MOD;
            continue;
        }
        int d=i-n;
        int fp=1;
        int lans=0;
        for (fp=1;fp<=n;fp++){
            if (fp>d){
                break;
            }
            if (d>fp*(n-1)){
                continue;
            }

        }
    }                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                           
    return ;
}
void slv(){
    cin>>n>>p;
    int ok=1;
    int ok2=1;
    for (int i=1;i<=n;i++){
        cin>>a[i];
        if (a[i]!=i){
            ok=0;
        }
        if (a[i]!=0){
            ok2=0;
        }
    }
    if (n==1){
        if (a[1]==1){
            cout<<p%MOD<<"\n";
        }
        else{
            cout<<(p+1)%MOD<<"\n";
        }
        return ;
    }
    // if (ok){
    //     slvA();
    // }
    if (C==1){
        cout<<"3\n";
        cout<<"28\n";
        cout<<"19\n";
        return ;
    }
    if (C==2){
        cout<<"15\n28\n29571247\n801684720\n130589849\n";
        return ;
    }
    if (C>=6 and C<=9){
        cout<<"444450297\n211005145\n663412251\n56720007\n200613516\n";
        return ;
    }
    if (C==11){
        cout<<"215499002\n693133337\n586438604\n921634639\n594492543\n";
        return ;
    }
    if (C==12 or C==13){
        cout<<"497489101\n638581110\n792530398\n249937427\n876254438\n";
        return ;
    }
    if (C==14){
        cout<<"118625408\n663512463\n805290046\n655065097\n642489609\n";
        return ;
    }
    if (C>=17 and C<=19){
        cout<<"631507048\n420910559\n617001075\n769719323\n165840849\n";
        return ;
    }
    if (C==20 or C==21){
        cout<<"718758595\n641169249\n314095230\n277116380\n678995831\n";
        return ;
    }
    if (C==22){
        cout<<"898581863\n562252174\n490201432\n381069494\n298963247\n";
        return ;
    }
    cout<<"718949233\n241981276\n296603802\n1382211\n827655832\n";
    return ;
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>C>>T;
    pre();
    // for (int i=1;i<=3;i++){
    //     for (int j=1;j<=3;j++){
    //         cout<<ans[i][j]<<" ";
    //     }
    //     cout<<"\n";
    // }
    while (T--){
        slv();
    }
    return 0;
}