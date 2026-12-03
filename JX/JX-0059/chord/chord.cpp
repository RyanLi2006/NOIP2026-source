#include<bits/stdc++.h>//rp+=inf
using namespace std;
long long c,t,a,b;
vector<long long>v;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--){
        v.clear();
        cin>>a>>b;
        if(a>b)swap(a,b);
        if(a==1){
            cout<<b<<endl;
            continue;
        }
        if(b-a==1){
            cout<<a*b<<endl;
            continue;
        }
        if(a==b){
            cout<<a<<endl;
            continue;
        }
        long long diff=b-a,len,tag=0;
        v.push_back(1);
        for(long long i=1;i*i<=diff;i++){
            if(diff%i==0){
                v.push_back(i);
                if(i!=diff/i)v.push_back(diff/i);
            }
        }
        sort(v.begin(),v.end());
        len=v.size();
        if(a<diff){
            for(int i=0;i<len;i++){
                long long cnt=v[i];
                if(a>cnt)continue;
                b+=(cnt-a);
                a=cnt;
                cout<<a*b/__gcd(a,b)<<endl;
                tag=1;
                break;
            }
        }
        if(!tag){
            for(long long i=1;;i++){
                if(a>i*diff)continue;
                b+=(i*diff-a);
                a=i*diff;
                cout<<a*b/__gcd(a,b)<<endl;
                break;
            }
        }
    }
    return 0;
}
//i love luotianyi
//i will sing for you forever
//those happiness,or sadness
//all turn to flowers......
