#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,pair<long long,bool>> pp;
ll T,n,q,a[500005],b,y,j;
bool h[500005];
int x,ps;
vector<pp> v,o;
int find(int p){
    int l=1,r=n;
    if(p<v[0].first)return 0;
    if(p>v[n-1].first)return n;
    while(l<r-1){
        int mid=(l+r)/2;
        if(v[mid-1].first>p)r=mid;
        else l=mid;
    }
    return l;
}
void di(){
    //cout<<"\n";
    ps=1;
    memset(h,0,sizeof(h));
    int r=find(y);
    //cout<<"r:"<<r<<"\n";
    while(j>0){
        if(ps>0){
            if(r==v.size())return;
            j-=v[r].first-y;
            if(j<0)return;
            y=v[r].first;
            //out<<r<<" ";
            if(v[r].second.first>b){
                if(v[r].second.second)return;
                v[r].second.second=1;
                ps*=-1;
                //cout<<"1nn"<<y<<" "<<j<<" "<<b<<" "<<ps<<" "<<r<<"\n";
            }else{
                b+=v[r].second.first;
                v.erase(v.begin()+r);//19710
                //cout<<"1yy"<<y<<" "<<j<<" "<<b<<" "<<ps<<" "<<r<<"\n";
            }
        }else{
            //cout<<111;
            if(r==0)return;
            j-=y-v[r-1].first;
            //cout<<222;
            if(j<0)return;
            //cout<<333;
            y=v[r-1].first;
            if(v[r-1].second.first>b){
                if(v[r-1].second.second)return;
                v[r-1].second.second=1;
                ps*=-1;
                //cout<<"2nn"<<y<<" "<<j<<" "<<b<<" "<<ps<<" "<<r<<"\n";
            }else{
                b+=v[r-1].second.first;
                v.erase(v.begin()+r-1);
                r--;
                //cout<<"2yy"<<y<<" "<<j<<" "<<b<<" "<<ps<<" "<<r<<"\n";
            }
        }
    }
        
}
int main(){
    cin.tie(0);
    cout.tie(0);
    ios_base::sync_with_stdio(false);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>T>>T;
    while(T--){
        o.clear();
        //o.empty();
        //cout<<":::"<<o.size()<<" ";
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++){
            cin>>x;
            o.push_back({x,{a[i],0}});
        }
        for(int i=1;i<=q;i++){
            v=o;
            cin>>b>>y>>j;
            di();
            cout<<b<<" ";
        }
        cout<<"\n";
    }
}
