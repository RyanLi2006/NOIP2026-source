#include<bits/stdc++.h>
using namespace std;

struct node{
    int first,second;
    long long pre,nxt;
};

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int c,t;
    cin>>c>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
        vector<node > ca(n+1);
        for(int i=1;i<=n;i++){
            cin>>ca[i].first;
            ca[i].pre=i-1;
            ca[i].nxt=i+1;
        }
        for(int i=1;i<=n;i++)cin>>ca[i].second;
        for(int i=1;i<=q;i++){
            long long b,y,r,left=-1,right,pos=0;
            bool fx=1;
            cin>>b>>y>>r;
            vector<node> a=ca;
            pair<int,int> tmp;
            for(int j=0;j<a.size();j++){
                if(a[j].second>=0){
                    tmp.first=a[j].first;
                    tmp.second=a[j].second;
                    pos=j;
                    break;
                }
            }
            if(tmp.second>r){
                cout<<b<<' ';
                continue;
            }
            else{
                r-=tmp.second;
                if(a[pos].first<=b){
                    b+=a[pos].first;
                    a[a[pos].pre].nxt=a[pos].nxt;
                    a[a[pos].nxt].pre=a[pos].pre;
                }
                else{
                    right=pos;
                    fx=0;
                }
            }
            while(r-(fx?a[a[pos].nxt].second-a[pos].second:a[pos].second-a[a[pos].pre].second)>=0&&(left==-1?1:a[left].nxt!=right)){
                if(fx){
                    pos=a[pos].nxt;
                    if(pos>=a.size())break;
                    r-=a[pos].second-a[a[pos].pre].second;
                    if(a[pos].first<=b){
                        b+=a[pos].first;
                        a[a[pos].pre].nxt=a[pos].nxt;
                        a[a[pos].nxt].pre=a[pos].pre;
                    }
                    else{
                        right=pos;
                        fx=0;
                    }
                }
                else{
                    pos=a[pos].pre;
                    if(pos<0)break;
                    r-=a[a[pos].nxt].second-a[pos].second;
                    if(a[pos].first<=b){
                        b+=a[pos].first;
                        a[a[pos].pre].nxt=a[pos].nxt;
                        a[a[pos].nxt].pre=a[pos].pre;
                    }
                    else{
                        left=pos;
                        fx=1;
                    }
                }
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }

    return 0;
}
