#include<bits/stdc++.h>
using namespace std;
bool f(pair<long long,long long> a,pair<long long,long long> b){
    return a.second<b.second;
}
namespace F1{
    void f1(){
        int n,q;
        cin>>n>>q;
        vector<pair<long long,long long>> v(n);
        for(int i=0;i<n;i++){ cin>>v[i].first; }
        for(int i=0;i<n;i++){ cin>>v[i].second; }
        sort(v.begin(),v.end(),f);
        for(int i=1;i<=q;i++){
            int b,y,r;
            cin>>b>>y>>r;
            if(y>v[v.size()-1].second){
                cout<<b<<" ";
                continue;
            }
            int l=0,r1=v.size()-1,left1,next,right1,k=1;
            while(l<r1){
                int mid=(l+r1)/2;
                if(v[mid].second>=y){
                    r1=mid;
                }else{
                    l=mid+1;
                }
            }
            int l1=0;
            next=right1=left1=r1;
            r-=(v[right1].second-y);
            y=v[right1].second;
            while(r>=0){
                if(l1!=0&&(right1>=n||v[right1].first>b)&&(left1<0||v[left1].first>b)){
                   r=-1;
                }
                if(r<0){
                    break;
                }
                if(v[next].first<=b){
                    b+=v[next].first;
                    if(k==1){ right1++,next=right1; }
                    else{ left1--,next=left1; }
                    if(l1==0){ left1--,l1=1;}
                }
                else{
                    k=0-k;
                    if(k==1){ right1++,next=right1; }
                    else{ left1--,next=left1; }
                }
                if(next<0||next>=n){ break; }
                r-=abs(v[next].second-y),y=v[next].second;
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    for(int i=1;i<=t;i++){ F1::f1(); }
    return 0;
}
