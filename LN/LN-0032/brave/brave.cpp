#include <bits/stdc++.h>
using namespace std;

const int MAXN=5e5+5;
int n,q,y,c,t;
long long r,b;
pair<int,int> mstr[MAXN];
int maxa=0;

long long qzh[MAXN],places[MAXN];
int need[MAXN];

//O(n^2)
long long solve(long long b,int y,long long r){
    int s=lower_bound(mstr+1,mstr+n+1,make_pair(y,(int)b))-mstr;
    if(s>n) return b;
    int ptrl=s-1,ptrr=s;
    r-=mstr[s].first-y;
    int state=1;
    //cout<<ptrl<<" "<<ptrr<<endl;
    while(r>=0 && (b>=mstr[ptrl].second || b>=mstr[ptrr].second) && !((ptrl<1 && state==0) || (ptrr>n && state==1))){
        //cout<<"test"<<" "<<r<<" "<<s<<" "<<state<<" "<<mstr[s].first<<" "<<b<<" "<<mstr[s].second<<"\n"; /////////////
        if(b>=mstr[s].second){
            b+=mstr[s].second;
            if(!state){
                if(--ptrl<1) return b;
                r+=mstr[ptrl].first-mstr[s].first;
                s=ptrl;
            }else{
                if(++ptrr>n) return b;
                r+=mstr[s].first-mstr[ptrr].first;
                s=ptrr;
            }
        }else{
            state=(state+1)&1;
            if(!state){
                r+=mstr[ptrl].first-mstr[s].first;
                s=ptrl;
            }else{
                r+=mstr[s].first-mstr[ptrr].first;
                s=ptrr;
            }
        }
        //cout<<"endtest"<<" "<<r<<" "<<s<<" "<<state<<" "<<mstr[s].first<<" "<<b<<" "<<mstr[s].second<<"\n"; /////////////
    }   
    return b; 
}

void init_spec_B(){
    maxa=0;
    qzh[0]=0;
    for(int i=1;i<=n;i++){
        qzh[i]=mstr[i].second+qzh[i-1];
    }
}

long long spec_B(long long b,int y,long long r){
    int s=lower_bound(mstr+1,mstr+n+1,make_pair(y,(int)b))-mstr;
    if(s>n) return b;
    int ptrl=s-1,ptrr=s;
    r-=mstr[s].first-y;
    int state=1;
    //cout<<ptrl<<" "<<ptrr<<endl;
    while(r>=0 && (b>=mstr[ptrl].second || b>=mstr[ptrr].second) && !((ptrl<1 && state==0) || (ptrr>n && state==1))){
        //cout<<"test"<<" "<<r<<" "<<s<<" "<<state<<" "<<mstr[s].first<<" "<<b<<" "<<mstr[s].second<<"\n"; /////////////
        if(b>=30){
            if(!state){
                b+=qzh[ptrl];
            }else{
                b+=qzh[n]-qzh[ptrr];
            }
            return b;
        }
        if(b>=mstr[s].second){
            b+=mstr[s].second;
            if(!state){
                if(--ptrl<1) return b;
                r+=mstr[ptrl].first-mstr[s].first;
                s=ptrl;
            }else{
                if(++ptrr>n) return b;
                r+=mstr[s].first-mstr[ptrr].first;
                s=ptrr;
            }
        }else{
            state=(state+1)&1;
            if(!state){
                r+=mstr[ptrl].first-mstr[s].first;
                s=ptrl;
            }else{
                r+=mstr[s].first-mstr[ptrr].first;
                s=ptrr;
            }
        }
        //cout<<"endtest"<<" "<<r<<" "<<s<<" "<<state<<" "<<mstr[s].first<<" "<<b<<" "<<mstr[s].second<<"\n"; /////////////
    }   
    return b; 
}


void init_spec_C(){
    qzh[0]=0;
    for(int i=1;i<=n;i++){
        qzh[i]=mstr[i].second+qzh[i-1];
        need[i]=max(need[i-1],mstr[i].second>qzh[i-1]+need[i-1] ? mstr[i].second-qzh[i-1] : 0);
        places[i]=mstr[i].first;
    }
}
long long spec_C(int b,int y,long long r){
    r-=mstr[1].first-y;
    int end1=lower_bound(places+1,places+n+1,r)-places;
    int end2=lower_bound(need+1,need+n+1,b)-need;
    return (long long)b+qzh[min(end1,end2)];
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>mstr[i].second;
        }
        for(int i=1;i<=n;i++){
            cin>>mstr[i].first;
        }
        sort(mstr+1,mstr+n+1);
        if(15<=c && 17>=c){
            init_spec_C();
        }
        if(10<=c && 12>=c){
            init_spec_B();
        }
        for(int i=0;i<q;i++){
            cin>>b>>y>>r;
            if(15<=c && 17>=c){
                cout<<spec_C(b,y,r)<<' ';
                continue;
            }
            if(10<=c && 12>=c){
                cout<<spec_B(b,y,r)<<' ';
                continue;
            }
            cout<<solve(b,y,r)<<' ';
        }
        cout<<'\n';
    }
    return 0;
}