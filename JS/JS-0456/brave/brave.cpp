#include<bits/stdc++.h>
using namespace std;
const int MAXE = 5e5+10;
int c,T;
int n,q;
int middlesearch(const vector<int> &a,int x){
    int l=0,r=a.size();
    int mid;
    while(l<r){
        mid=(l+r)/2;
        if(x>a[mid])
            l=mid+1;
        if(x<=a[mid])
            r=mid;
    }
    return r;
}
long long fight(int b,int y,long long r,int n,vector<int>& x,vector<int>& a){
    long long sum=b;
    int locate=y;
    bool face=1;
    int next_monster;
    int last_l=0,last_r=0;
    int edge_l=x[0],edge_r=x[n-1];
    int times=r;
    if(locate>=edge_r){
        return sum;
    }
    if(locate<=edge_l){
        next_monster = 0;
        last_r = 1;
    }else{
        
        next_monster=middlesearch(x,locate);
        last_l = next_monster-1;
        last_r = next_monster+1;
    }
    
    while(times>=abs(locate-x[next_monster])){
        times-=abs(locate-x[next_monster]);
        locate = x[next_monster];
        if(face==1){
            if(sum>=a[next_monster]){
                sum+=a[next_monster];
                next_monster = last_r;
                last_r++;
                
            }else{
                face = 0;
                next_monster = last_l;
                last_l--;
            }
        }else{
            if(sum>=a[next_monster]){
                sum+=a[next_monster];
                next_monster = last_l;
                last_l--;
            }else{
                face = 1;
                next_monster = last_r;
                last_r++;
            }
        }
        if(next_monster>edge_r||next_monster<edge_l){
            return sum;}
    }
    return sum;

}


int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>c>>T;

    while(T--){
        cin>>n>>q;
        vector<int> x;
        vector<int> a;
        for(int i=0;i<n;i++){
            int p;
            cin>>p;
            a.push_back(p);
        }
        for(int i=0;i<n;i++){
            int p;
            cin>>p;
            x.push_back(p);
        }
        int b,y;
        long long r;
        while(q--){
            cin>>b>>y>>r;
            cout<<fight(b,y,r,n,x,a)<<" ";
        }
        cout<<"\n";
    }
}
