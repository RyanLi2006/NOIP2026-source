#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int kmaxn=5e5+10;
int idT,T;
int n,Q,a[kmaxn],X[kmaxn],qz[kmaxn];
int qt[kmaxn];
int tL[kmaxn],tR[kmaxn];
//往前的第一个>=2x的，往后的第一个>=2x的
int findR(int ip){
    int rr=0;
    for(int j=20;j>=0;j--){
        if(rr+(1<<j)<=n&&X[rr+(1<<j)]<=ip){
            rr+=(1<<j);
        }
    }
    return rr;
}
int findL(int ip){
    int rr=n+1;
    for(int j=20;j>=0;j--){
        if(rr-(1<<j)>=1&&X[rr-(1<<j)]>=ip){
            rr-=(1<<j);
        }
    }
    return rr;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>idT>>T;
    while(T--){
        cin>>n>>Q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            tL[i]=0;tR[i]=n+1;
            qz[i]=qz[i-1]+a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>X[i];
        }
        vector<int>st;
        for(int i=1;i<=n;i++){
            while(st.size()&&a[st.back()]<a[i]){
                st.pop_back();
            }
            if(st.size()){
                int l=-1;
                for(int j=20;j>=0;j--){
                    if(l+(1<<j)<st.size()&&a[st[l+(1<<j)]]>=2*a[i])l+=(1<<j);
                }
                if(l>=0)tL[i]=st[l];
            }
            st.push_back(i);
        }
        st.clear();
        for(int i=n;i>=1;i--){
            while(st.size()&&a[st.back()]<a[i]){
                st.pop_back();
            }
            if(st.size()){
                int l=-1;
                for(int j=20;j>=0;j--){
                    if(l+(1<<j)<st.size()&&a[st[l+(1<<j)]]>=2*a[i])l+=(1<<j);
                }
                if(l>=0)tR[i]=st[l];
            }
            st.push_back(i);
        }
        while(Q--){
            int b,ip,r;
            cin>>b>>ip>>r;
            int ob=b,rr=findR(ip);
            int L=rr,R=rr+1;
            for(int G=0,ba=1;G<=65;G++){
                int nw=0;
//                cout<<G<<" "<<L<<" "<<R<<"!!!"<<endl;
                if(G%2==0){
                    if(R==n+1)break;
                    if(b+(qz[R-1]-qz[L])>=a[R]){
                        nw=1;
                        int tr=R;
                        while(tr!=n+1){
                            if(X[tr]-ip>r){//走不完
                                R=max(R,findR(ip+r)+1);
                                r=-1;
                                break;
                            }
                            if(a[tr]>ob+qz[tr-1]-qz[L]){
                                R=tr;
                                r-=(X[R]-ip);ip=X[R];
                                break;
                            }else{
                                tr=tR[tr];
                            }
                        }
                        //能一路走完
                        if(tr==n+1){
                            R=max(R,findR(ip+r)+1);
                            r=-1;
                        }
                    }else{
                        r-=(X[R]-ip);ip=X[R];
                    }
                }else{
                    if(L==0)break;
                    if(b+(qz[R-1]-qz[L])>=a[L]){
                        nw=1;
                        int tl=L;
                        while(tl!=0){
                            if(ip-X[tl]>r){
                                L=min(L,findL(ip-r)-1);
                                r=-1;break;
                            }
                            if(a[tl]>ob+qz[R-1]-qz[tl]){
                                L=tl;
                                r-=(ip-X[tl]);ip=X[tl];
                                break;
                            }else{
                                tl=tL[tl];
                            }
                        }
                        if(!tl){
                            L=min(L,findL(ip-r)-1);
                            r=-1;
                        }
                    }else{
                        r-=(ip-X[L]);ip=X[L];
                    }
                }
                if(r<0)break;
                if(!ba&&!nw)break;
                ba=nw;
            }
            cout<<ob+(qz[R-1]-qz[L])<<" ";
        }
        cout<<"\n";
    }
    return 0;
}//后两题真无敌了