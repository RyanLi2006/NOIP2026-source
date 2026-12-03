#include <bits/stdc++.h>

using namespace std;
typedef long long ll;

const int N=5e5+5, intinf=1e9;
const ll llinf=1e18;
int pos[N];
ll atk[N], qian[N];
int pre[N], nxt[N];

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int c, T, n, q;
    ll b, t;
    int p, al, ar, k;
    bool d; // d=1:right
    int arv;
    ll tc;
    int l, r, mid, res;
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1; i<=n; i++){
            cin>>atk[i];
        }
        for(int i=1; i<=n; i++){
            cin>>pos[i];
        }
        atk[0]=atk[n+1]=0;
        pos[0]=-intinf, pos[n+1]=intinf;
        for(int i=1; i<=n; i++) qian[i]=qian[i-1]+atk[i];
        pre[1]=1, nxt[n]=n;
        for(int i=2; i<=n; i++){
            if(atk[i]*2>=atk[i-1]) pre[i]=pre[i-1];
            else pre[i]=i;
        }
        for(int i=n-1; i>=1; i--){
            if(atk[i]*2>=atk[i+1]) nxt[i]=nxt[i+1];
            else nxt[i]=i;
        }
        //for(int i=1; i<=n; i++) cout<<pre[i]<<" ";  cout<<endl;
        //for(int i=1; i<=n; i++) cout<<nxt[i]<<" ";  cout<<endl;
        while(q--){
            //cout<<q<<"-\n";
            cin>>b>>p>>t;
            //cout<<b<<p<<t<<endl;
            d=1;
            l=0, r=n+1, al=0;
            while(l<=r){
                mid=(l+r)/2;
                if(pos[mid]<p) al=max(al, mid), l=mid+1;
                else r=mid-1;
            }
            ar=al+1;
            //cout<<"l,r: "<<al<<ar<<endl;
            if(al>=n||b<min(atk[al], atk[ar])){
                cout<<b<<" ";
                continue;
            }
            if(d) t-=pos[ar]-p, k=ar, p=pos[ar];
            else t-=p-pos[al], k=al, p=pos[al];
            if(t<0){
                cout<<b<<" ";
                continue;
            }
            if(b<atk[k]){//cout<<"less"<<endl;
                t-=pos[ar]-pos[al];
                if(t<0){
                    cout<<b<<" ";
                    continue;
                }
                if(d) k=al, al--;
                else k=ar, ar++;
                d=!d;
            }else{
                ar++;
            }
            b+=atk[k];
            //cout<<"k:"<<k<<endl;
            //cout<<"b:"<<b<<endl;
            while(1){
                //cout<<k<<"->"<<endl;
                /*
                k : already made it
                al,ar : kai_interval, the goal have not achieved
                arv : can make it
                */
                //if(t<0) break;
                //if(b<atk[k]) d=!d, continue;
                //if(d) t-=pos[ar-1]-pos[k], k=ar-1;
                //else t-=pos[k]-pos[al+1], k=al+1;
                //if(t<0) break;
                if(d&&k>=n||!d&&k<=1) break;
                if(d) arv=nxt[k];
                else arv=pre[k];//cout<<"A"<<endl;
                if(arv==k){//cout<<"C"<<endl;
                    t-=pos[k+1]-pos[k];
                    if(t<0) break;
                    if(d){
                        if(b<atk[k+1]){
                            t-=pos[k+1]-pos[al+1];
                            k=al+1;
                        }else{
                            b+=atk[k+1], k++;
                        }
                    }else{
                        if(b<atk[k-1]){
                            t-=pos[ar-1]-pos[k-1];
                            k=ar-1;
                        }else{
                            b+=atk[k-1], k--;
                        }
                    }
                    continue;
                }//cout<<"B"<<endl;
                //printf("k:%d arv:%d d:%d\n", k, arv, d);
                tc=abs(pos[arv]-pos[k]);
                //cout<<tc<<endl;
                if(tc>=t){
                    if(d){
                        l=k, r=arv, res=k;
                        while(l<=r){
                            mid=(l+r)/2;
                            if(pos[mid]-pos[k]<=t) res=max(res, mid), l=mid+1;
                            else r=mid-1;
                        }
                        b+=qian[res]-qian[ar-1];
                    }else{
                        l=arv, r=k, res=k;
                        while(l<=r){
                            mid=(l+r)/2;
                            if(pos[k]-pos[mid]<=t) res=min(res, mid), r=mid-1;
                            else l=mid+1;
                        }
                        b+=qian[al]-qian[res-1];
                    }
                    //cout<<"res:"<<res<<endl;
                    //cout<<"D"<<endl;
                    break;
                }
                //cout<<"arv:"<<arv<<endl;
                t-=tc;
                if(d) b+=qian[arv]-qian[ar-1], ar=arv+1;
                else b+=qian[al]-qian[arv-1], al=arv-1;
                k=arv;
                //continue;
            }
            cout<<b<<" ";
            //break;
        }
        cout<<endl;
    }
    return 0;
}
