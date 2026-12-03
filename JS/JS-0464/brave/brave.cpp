#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+10;
struct mowu{
    int x,act;
}ms[N];
int n,q;
vector<pair<int,int>>alls;
void init(){
    for(int i=0;i<N;i++){
        ms[i]={0,0};
    }
    alls.clear();
}
int get_pos(int a){
    int l=-1,r=alls.size();
    while(l+1<r){
        int mid=(l+r)>>1;
        if(alls[mid].first>a){
            r=mid;
        }else{
            l=mid;
        }
    }
    return l;
}
int moni(int yact,int yx,int time){
    // for(int i=1;i<=n;i++){
    //     cout<<get_pos(ms[i].x)<<" ";
    // }
    bool start=1;
    bool face=1;
    bool left_ban=0;
    bool right_ban=0;
    int p=get_pos(yx);
    int l=p,r=p+1;
    int t=0;
    while(start){
        if((r==alls.size()&&face)||(l==-1&&!face)){
            return yact;
        }
        if(left_ban&&right_ban){
            return yact;
        }
        if(face){
            t+=(alls[r].first-yx);
            p=r;
            yx=alls[r].first;
            if(t>time){
                return yact;
            }
            if(yact>=alls[r].second){
                yact+=alls[r].second;
                r++;
                left_ban=0;
                right_ban=0;
            }else{
                face=0;
                right_ban=1;
            }
        }else{
            t+=(yx-alls[l].first);
            p=l;
            yx=alls[l].first;
            if(t>time){
                return yact;
            }
            if(yact>=alls[l].second){
                yact+=alls[l].second;
                l--;
                left_ban=0;
                right_ban=0;
            }else{
                face=1;
                left_ban=1;
            }
        }
        //cout<<t<<' '<<yx<<' '<<p<<' '<<yact<<endl;
    }
    return yact;
}
void solve(){  
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>ms[i].act;
    }
    for(int i=1;i<=n;i++){
        cin>>ms[i].x;
    }
    for(int i=1;i<=n;i++){
        alls.push_back({ms[i].x,ms[i].act});
    }
    while(q--){
        int b,x,r;
        cin>>b>>x>>r;
        cout<<moni(b,x,r)<<' ';
    }
    cout<<endl;
    return;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        init();
        solve();
    }
    return 0;
}