#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
#define int long long
const int maxn=5e5+10,inf=1e17;
int c,T;
int n,q;
pair<int,int>pr[maxn];
vector<int>L[maxn],R[maxn];
struct NODE{
    int l,r,mx,sum;
}t[maxn<<2];
void pushup(int p){
    t[p].sum=t[p*2].sum+t[p*2+1].sum;
    t[p].mx=max(t[p*2].mx,t[p*2+1].mx);
}
void build(int p,int l,int r){
    t[p]={l,r,0,0};
    if(l==r){
        t[p].sum=pr[l].second;
        t[p].mx=pr[l].second;
        return;
    }
    int mid=l+r>>1;
    build(p*2,l,mid);
    build(p*2+1,mid+1,r);
    pushup(p);
}
int asks(int p,int l,int r){
    if(r<l)return 0;
    if(l<=t[p].l&&t[p].r<=r){
        return t[p].sum;
    }
    int mid=t[p].l+t[p].r>>1;
    int ans=0;
    if(l<=mid)ans+=asks(p*2,l,r);
    if(r>mid)ans+=asks(p*2+1,l,r);
    return ans;
}
int askm(int p,int l,int r){
    if(l<=t[p].l&&t[p].r<=r){
        return t[p].mx;
    }
    int mid=t[p].l+t[p].r>>1;
    int ans=0;
    if(l<=mid)ans=askm(p*2,l,r);
    if(r>mid)ans=max(askm(p*2+1,l,r),ans);
    return ans;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>T;
    int cnt=0;
    while(T--){
        cnt++;
        cin>>n>>q;
        // if(cnt==18)cerr<<n<<" "<<q<<'\n';
        for(int i=1;i<=n;i++){
            cin>>pr[i].second;
            // if(cnt==18)cerr<<pr[i].second<<' ';
            L[i].clear();
            R[i].clear();
        }
        // if(cnt==18)cerr<<'\n';
        for(int i=1;i<=n;i++){
            cin>>pr[i].first;
            // if(cnt==18)cerr<<pr[i].first<<' ';
        }
        // if(cnt==18)cerr<<'\n';
        // sort(pr+1,pr+n+1);
        build(1,1,n);
        for(int i=1;i<=n;i++){
            L[i].push_back(i);
            int pos=i;
            while(1){
                int l=1,r=pos-1,ans=0;
                int pmx=askm(1,pos,i);
                while(l<=r){
                    int mid=l+r>>1;
                    int nmx=askm(1,mid,i);
                    if(pmx*2<=nmx)ans=mid,l=mid+1;
                    else r=mid-1;
                }
                if(ans==0)break;
                L[i].push_back(ans);
                pos=ans;
            }
            // for(int x:L[i])cout<<x<<" ";
            // cout<<'\n';
            R[i].push_back(i);
            pos=i;
            while(1){
                int l=pos+1,r=n,ans=n+1;
                int pmx=askm(1,i,pos);
                while(l<=r){
                    int mid=l+r>>1;
                    int nmx=askm(1,i,mid);
                    if(pmx*2<=nmx)ans=mid,r=mid-1;
                    else l=mid+1;
                }
                R[i].push_back(ans);
                if(ans==n+1)break;
                pos=ans;
            }
            // for(int x:R[i])cout<<x<<' ';
            // cout<<"\n\n";
        }
        pr[0]={-inf,0};
        pr[n+1]={inf,0};
        while(q--){
            int b,x,tm;
            cin>>b>>x>>tm;
            // cout<<"\n\n\n";
            // if(cnt==18)cerr<<b<<' '<<x<<' '<<tm<<'\n';
            int d=1;
            // int r=0;
            int r=upper_bound(pr+1,pr+n+2,(pair<int,int>){x,inf})-pr;
            // cout<<"?"<<r<<'\n';
            // cout<<"!!!";
            int l=r;//defeated-id
            int pt=pr[r].first-x;//time
            int stl=r-1,str=r;//start
            int w=r;//positon
            int ps=pr[r].first;//zuobiao
            int Rx=0,Lx=0;
            r--;
            while(1){
                // cout<<"m"<<pt<<'n';
                if(d==1&&r>=n)break;
                if(d==-1&&l<=1)break;
                if(d==1){
                    int pos=R[str][Rx];
                    if(b+asks(1,r+1,pos-1)>=pr[pos].second){
                        Rx++;
                        // cout<<pt<<' '<<pr[pos].first-ps<<"%%%\n";
                        if(pt+pr[pos].first-ps>tm){
                            pt+=pr[r].first-ps;
                            w=r;
                            ps=pr[w].first;
                            for(int j=r+1;j<=pos;j++){
                                if(pt+pr[j].first-ps>tm)break;
                                pt+=pr[j].first-ps;
                                b+=pr[j].second;
                // cout<<"b:"<<b<<"\n";
                                w=j;
                                ps=pr[w].first;
                            }
                            break;
                        }
                        b+=asks(1,r+1,pos);
                        pt+=pr[pos].first-ps;
                        r=pos;
                        w=pos;
                        ps=pr[w].first;
                    }
                    else{
                        d=-1;
                        if(pt+pr[pos].first-ps>tm){
                            pt+=pr[r].first-ps;
                            w=r;
                            ps=pr[w].first;
                            for(int j=r+1;j<pos;j++){
                                if(pt+pr[j].first-ps>tm)break;
                                pt+=pr[j].first-ps;
                                b+=pr[j].second;
                                w=j;
                                ps=pr[w].first;
                            }
                            break;
                        }
                                // cout<<"B:"<<b<<'\n';
                        b+=asks(1,r+1,pos-1);
                        // cout<<pos<<"r"<<r<<'\n';
                        pt+=pr[pos].first-ps;
                        r=pos-1;
                        w=pos;
                        ps=pr[w].first;
                    }
                }
                else{
                    int pos=L[stl][Lx];
                    if(b+asks(1,pos+1,l-1)>=pr[pos].second){
                        Lx++;
                        if(pt+ps-pr[pos].first>tm){
                            pt+=ps-pr[l].first;
                            w=l;
                            ps=pr[w].first;
                            for(int j=l-1;j>=pos;j--){
                                if(pt+ps-pr[j].first>tm)break;
                                pt+=ps-pr[j].first;
                                b+=pr[j].second;
                                // cout<<"BB:"<<b<<'\n';
                                w=j;
                                ps=pr[w].first;
                            }
                            break;
                        }
                        b+=asks(1,pos,l-1);
                        pt+=ps-pr[pos].first;
                        // cout<<"tm"<<pt<<"\n";
                        l=pos;
                        // cout<<"L"<<l<<"\n";
                        w=pos;
                        ps=pr[w].first;
                    }
                    else{
                        d=1;
                        if(pt+ps-pr[pos].first>tm){
                            pt+=ps-pr[l].first;
                            w=l;
                            ps=pr[w].first;
                            for(int j=l-1;j>pos;j--){
                                if(pt+ps-pr[j].first>tm)break;
                                pt+=ps-pr[j].first;
                                b+=pr[j].second;
                                // cout<<"BBB:"<<b<<'\n';
                                w=j;
                                ps=pr[w].first;
                            }
                            break;
                        }
                        b+=asks(1,pos+1,l-1);
                        pt+=ps-pr[pos].first;
                        l=pos+1;
                        w=pos;
                        ps=pr[w].first;
                    }
                }
                if(d==1&&r>=n)break;
                if(d==-1&&l<=1)break;
                if((pr[l-1].second>b||l<=1)&&(pr[r+1].second>b||r>=n))break;
            }
            // cout<<l<<"**"<<r<<'\n';
            cout<<b;
            if(q)cout<<' ';
        }
        cout<<'\n';
    }
}