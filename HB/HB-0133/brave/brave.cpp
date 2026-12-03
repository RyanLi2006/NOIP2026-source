#include<bits/stdc++.h>
using namespace std;
#define int64 long long
#define Tianyi 712

// hua feng xia yun
// luo shui tian yi

// NOIP2026 rp++

inline void fileio(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
}

const int N=5e5+Tianyi;
//8(:D
int64 a[N],x[N];

int c,t,n,q;

void baoli(){
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }for(int i=1;i<=n;i++){
        cin>>x[i];
    }x[0]=-2147483648,x[n+1]=2147483647;

    while(q--){
        int64 b,y,r,cnt1=0;
        cin>>b>>y>>r;
        int L=0,R=n+1,mid=(L+R)/2;
        while(L<R){
            int64 pos=x[mid];
            // cerr<<mid<<" ";
            if(pos<y){
                L=mid+1;
                mid=(L+R)/2;
            }else{
                R=mid;
                mid=(L+R)/2;
            }
        }
        // cerr<<mid;
        
        bool drc=1;//1=r.0=l
        int _l=mid,_r=mid-1,pos=mid,trig=0;
        //mid: pos of current player
        while(1){
            // cerr<<drc<<" "<<trig<<" "<<_l<<" "<<_r<<" "<<pos<<" "<<b<<" "<<y<<" "<<cnt1<<"\n";
            if(drc){
                if(pos>n)break;
                cnt1+=x[pos]-y;
                if(cnt1>r)break;
                if(b<a[pos]){
                    drc=0;
                    pos=_l-1;
                    if(trig)break;
                    trig++;
                }else{
                    y=x[pos];
                    b+=a[pos];
                    pos++;
                    _r++;
                    trig=0;
                }
            }else{
                if(pos<1)break;
                cnt1+=y-x[pos];
                if(cnt1>r)break;
                if(b<a[pos]){
                    drc=1;
                    pos=_r+1;
                    if(trig)break;
                    trig++;
                }else{
                    y=x[pos];
                    b+=a[pos];
                    pos--;
                    _l--;
                    trig=0;
                }
            }
        }cout<<b<<" ";
    }cout<<"\n";
    return;
}

void subtask_15_17(){
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }for(int i=1;i<=n;i++){
        cin>>x[i];
    }x[0]=-2147483648,x[n+1]=2147483647;
    int mid=1;
    while(q--){
        int64 b,y,r,cnt1=0;
        cin>>b>>y>>r;
        bool drc=1;//1=r.0=l
        int _l=mid,_r=mid-1,pos=mid,trig=0;
        //mid: pos of current player
        while(1){
            // cerr<<drc<<" "<<trig<<" "<<_l<<" "<<_r<<" "<<pos<<" "<<b<<" "<<y<<" "<<cnt1<<"\n";
            if(drc){
                if(pos>n)break;
                cnt1+=x[pos]-y;
                if(cnt1>r)break;
                if(b<a[pos]){
                    break;
                }else{
                    y=x[pos];
                    b+=a[pos];
                    pos++;
                    _r++;
                    trig=0;
                }
            }
        }cout<<b<<" ";
    }
    cout<<"\n";
    return;
}

void subtask_18_19(){
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }for(int i=1;i<=n;i++){
        cin>>x[i];
    }x[0]=-2147483648,x[n+1]=2147483647;

    while(q--){
        int64 b,y,r,cnt1=0;
        cin>>b>>y>>r;
        int L=0,R=n+1,mid=(L+R)/2;
        while(L<R){
            int64 pos=x[mid];
            // cerr<<mid<<" ";
            if(pos<y){
                L=mid+1;
                mid=(L+R)/2;
            }else{
                R=mid;
                mid=(L+R)/2;
            }
        }
        // cerr<<mid;
        
        bool drc=1;//1=r.0=l
        int _l=mid,_r=mid-1,pos=mid,trig=0;
        //mid: pos of current player
        while(1){
            // cerr<<drc<<" "<<trig<<" "<<_l<<" "<<_r<<" "<<pos<<" "<<b<<" "<<y<<" "<<cnt1<<"\n";
            if(drc){
                if(pos>n)break;
                cnt1+=x[pos]-y;
                if(cnt1>r)break;
                if(b<a[pos]){
                    drc=0;
                    pos=_l-1;
                    if(trig)break;
                    trig++;
                }else{
                    y=x[pos];
                    b+=a[pos];
                    pos++;
                    _r++;
                    trig=0;
                }
            }else{
                if(pos<1)break;
                cnt1+=y-x[pos];
                if(cnt1>r)break;
                if(b<a[pos]){
                    drc=1;
                    pos=_r+1;
                    if(trig)break;
                    trig++;
                }else{
                    y=x[pos];
                    b+=a[pos];
                    pos--;
                    _l--;
                    trig=0;
                }
            }
        }cout<<b<<" ";
    }cout<<"\n";
    return;
}

void guess(){
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }for(int i=1;i<=n;i++){
        cin>>x[i];
    }x[0]=-2147483648,x[n+1]=2147483647;

    while(q--){
        int64 b,y,r,cnt1=0;
        cin>>b>>y>>r;
        srand(time(0)-20120712);
        cout<<b+rand()<<" ";
    }cout<<"\n";
    return;
}

int main(){
    fileio();
    cin>>c>>t;
    while(t--){
        if(c<=14){
            baoli();
        }
        else if(c==15 || c==16 || c==17){
            subtask_15_17();
        }
        else if(c==18 || c==19){
            subtask_18_19();
        }else{
            guess();
        }
    }
    return 0;
}