#include<bits/stdc++.h>
#define ll long long
using namespace std;
struct node{
    ll num;
    int pos;
};
int c,t;
int n,q;
ll a[500005];
int x[500005];
bool flag[500005];
//ll pre[500005];
//node pre_v[500005];
//node minu[500005];
int find(int y){
    int l=1,r=n,mid,ans=n+1;
    while(l<=r){
        mid=(l+r)/2;
        if(x[mid]>=y){
            ans=mid;
            r=mid-1;
        }
        else l=mid+1;
    }
    return ans;
}
int change(int mod){
    if(mod==1) return -1;
    else return 1;
}
ll solve(ll b,int x_,int r,int mod){
    while(1){
        if((x_>n&&mod==1)||(x_<1&&mod==-1)) return b;
        //r-=abs(x[x_]-x[x_+mod]);
        if(r<0) return b;
        if(flag[x_]){
            //r-=abs(x[x_]-x[x_+mod]);
            
        }
            
        else if(a[x_]>b){
            mod=change(mod);
            //r-=abs(x[x_]-x[x_+mod]);
            //x_+=mod;
        }
        else{
            b+=a[x_];
            //r-=abs(x[x_]-x[x_+mod]);
            flag[x_]=1;
            //x_+=mod;
        }
        //int next=x_+mod;
        
        r-=abs(x[x_]-x[x_+mod]);
        x_+=mod;
    }

}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>c>>t;
    while(t--){
        
        cin>>n>>q;
        
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];//pre[i]=pre[i-1]+a[i];

        /*if(c>=15&&c<=17){
            vector<int> v1;
            vector<int> v2;
            int st=x[1];
            v1.push_back(0);
            v1.push_back(1);
            for(int i=2;i<=n;i++){
                if(a[i]>st){
                    v1.push_back(i);
                    st=a[i];
                }
            }
            for(int i=1;i<=v1.size();i++) pre_v[i].num=pre_v[i-1].num+a[v1[i]],pre_v[i].pos=v1[i];
            for(int i=1;i<=v1.size();i++) minu[i].num=pre_v[i].num-pre_v[i-1].num,minu[i].pos=pre_v[i].num;
            st=minu[1].num;
            for(int i=2;i<=v1.size();i++){
                if(minu[i]>st){
                    v2.push_back(i);
                    st=minu[i].num;
                }
            }
            while(q--){
                int b,y,r;
                cin>>b>>y>>r;

            }
        }*/
        while(q--){
            int b,y,r;
            cin>>b>>y>>r;
            for(int i=1;i<=n;i++) flag[i]=0;
            //反回的是右边最近怪物的坐标
            int st=find(y);
            cout<<solve(b,st,r-(x[st]-y),1)<<" ";
        }
        cout<<"\n";
    }
    return 0;
}