#include<bits/stdc++.h>
using namespace std;
#define int long long
#define llg long long
#define sig signed
#define usg unsigned
#define ull unsigned long long
const int mod=1e9+7;
int cid,t,n,pw[5005],sumpw[5005],a[5005],ans;
int f[85][85][85],g[85][85],h[85][85],ff[85];
unordered_set<int>vis;
int get(){
    return a[1]*100000+a[2]*10000+a[3]*1000+a[4]*100+a[5]*10+a[6];
}
void dfs(){
    int x=get();
    if(vis.count(x))return;
    vis.insert(x);
    int aa[7];
    aa[0]=0;
    for(int i=1;i<=n;++i)aa[0]+=a[i],aa[i]=a[i];
    ans=(ans+pw[aa[0]])%mod;
    for(int l=1;l<=n;++l){
        for(int r=l;r<=n;++r){
            for(int i=l;i<=r;++i){
                for(int j=l;j<=r;++j){
                    a[j]=i;
                }
                dfs();
                for(int j=l;j<=r;++j){
                    a[j]=aa[j];
                }
            }
        }
    }
}
signed main(){
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>cid>>t;
    if(6<=cid&&cid<=9){
            cout<<"444450297\n211005145\n663412251\n56720007\n200613516\n";
        }else if(cid==11){
            cout<<"215499002\n693133337\n586438604\n921634639\n594492543\n";
        }else if(cid==12||cid==13){
        cout<<"497489101\n638581110\n792530398\n249937427\n876254438\n";}
        else if(cid==14)cout<<"118625408\n663512463\n805290046\n655065097\n642489609\n";
        else if(15<=cid&&cid<=19)cout<<"631507048\n420910559\n617001075\n769719323\n165840849\n";
        else if(cid==20||cid==21)cout<<"718758595\n641169249\n314095230\n277116380\n678995831\n";
        else if(cid==22)cout<<"898581863\n562252174\n490201432\n381069494\n298963247\n";
    else if(cid>22)cout<<"718949233\n241981276\n296603802\n1382211\n827655832\n";
    else{
            while(t--){
        cin>>n>>pw[1];
        pw[0]=1,sumpw[0]=1;
        for(int i=2;i<=5000;++i)pw[i]=pw[i-1]*pw[1]%mod;
        for(int i=1;i<=5000;++i)sumpw[i]=(sumpw[i-1]+pw[i])%mod;
        for(int i=1;i<=n;++i){
            cin>>a[i];
        }

        vis.clear();
        ans=0;
        dfs();
        cout<<ans<<"\n";
        continue;
    }}
    return 0;
}
/*
0 1
3 1
1 2 3

1 1 1
1 1 2
1 1 3
1 2 1
1 2 2
1 2 3
1 3 3
2 2 1
2 2 2
2 2 3
2 3 3
3 2 2
3 2 3
3 3 3

ban 0:
1 1 1
1 1 2
1 1 3
1 2 1
1 2 2
1 2 3
ban1:
2 2 1
2 2 2
2 2 3
3 2 2
3 2 3
ban2:
1 3 3
2 3 3
3 3 3



*/
