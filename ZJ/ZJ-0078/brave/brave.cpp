#include<bits/stdc++.h>
using namespace std;
#define int long long
constexpr int maxn=5e5+10,INF=1e10;
inline int read(){
    int f=0,num=0,c=cin.rdbuf()->sbumpc();
    while(!isdigit(c)){
        if(c=='-')f=1;
        c=cin.rdbuf()->sbumpc();
    }
    while(isdigit(c)){
        num=(num<<1)+(num<<3)+(c^48);
        c=cin.rdbuf()->sbumpc();
    }
    return f?-num:num;
}
//segment tree  same as DDP
struct node{
    int mx,tag;
}tp[maxn<<2],ts[maxn<<2];
void pushup(int p,node*tr){
    tr[p].mx=max(tr[p<<1].mx,tr[p<<1|1].mx);
}
void build(int p,int l,int r,node*tr,vector<int>&a){
    tr[p].tag=0;
    if(l==r){
        tr[p].mx=a[l];
        return;
    }
    int mid=l+((r-l)>>1);
    build(p<<1,l,mid,tr,a);
    build(p<<1|1,mid+1,r,tr,a);
    pushup(p,tr);
}
void apl(int p,int k,node*tr){
    tr[p].mx+=k;
    tr[p].tag+=k;
    return;
}
void pushdown(int p,node*tr){
    if(tr[p].tag){
        apl(p<<1,tr[p].tag,tr);
        apl(p<<1|1,tr[p].tag,tr);
        tr[p].tag=0;
    }
}
void upd(int p,int l,int r,int x,int y,int k,node*tr){
    if(x>y)return;
    if(x<=l&&r<=y){
        apl(p,k,tr);
        return;
    }
    pushdown(p,tr);
    int mid=l+((r-l)>>1);
    if(x<=mid){
        upd(p<<1,l,mid,x,y,k,tr);
    }
    if(y>mid){
        upd(p<<1|1,mid+1,r,x,y,k,tr);
    }
    pushup(p,tr);
}
int qry(int p,int l,int r,int x,int y,node*tr){
    if(x<=l&&r<=y){
        return tr[p].mx;
    }
    pushdown(p,tr);
    int mid=l+((r-l)>>1);
    if(y<=mid){
        return qry(p<<1,l,mid,x,y,tr);
    }
    if(x>mid){
        return qry(p<<1|1,mid+1,r,x,y,tr);
    }
    return max(qry(p<<1,l,mid,x,y,tr),qry(p<<1|1,mid+1,r,x,y,tr));
}
int bnr(int p,int l,int r,int k,int o,node*tr){//o==0?left:right
    if(l==r)return l;
    if(tr[p].mx<=k){
        return -1;
    }
    pushdown(p,tr);
    int mid=l+((r-l)>>1);
    if(o){
        if(tr[p<<1|1].mx>k){
            return bnr(p<<1|1,mid+1,r,k,o,tr);
        }
        return bnr(p<<1,l,mid,k,o,tr);
    }
    else{
        if(tr[p<<1].mx>k){
            return bnr(p<<1,l,mid,k,o,tr);
        }
        return bnr(p<<1|1,mid+1,r,k,o,tr);
    }
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int c=read(),t=read();
    while(t--){
        int n=read(),q=read();
        vector<int>a(n+1),x(n+1),pre(n+1),suf(n+2);
        bool isB=1;
        bool isC=1;
        for(int i=1;i<=n;++i){
            a[i]=read();
            pre[i]+=a[i]+pre[i-1];
            isB&=a[i]<=30;
        }
        for(int i=n;i>=1;--i){
            suf[i]=suf[i+1]+a[i];
        }
        for(int i=1;i<=n;++i){
            x[i]=read();
        }
        struct Q{
            int b,y,r,i;
            Q()=default;
            Q(int b,int y,int r,int i):b(b),y(y),r(r),i(i){}
        };
        struct roll{
            node*tr;
            int l,r,k;
            roll()=default;
            roll(node*tr,int l,int r,int k):tr(tr),l(l),r(r),k(k){}
        };
        vector<roll>st;
        auto bl=[&](int y,int b,int r)->int{
            int id=lower_bound(x.begin()+1,x.end(),b)-x.begin();
            bool z=1;
            int fs=id-1,ls=id;
            bool is=0;
            auto moveto=[&](int o)->int{//-1 change direct 0 go 1 done
                if(o>n||o<1)return 1;
                int dis=llabs(x[o]-b);
                if(dis>r)return 1;
                r-=dis;
                b=x[o];
                if(y>=a[o]){
                    y+=a[o];
                    is=0;
                    return 0;
                }
                else{
                    if(is)return 1;
                    is=1;
                    return -1;
                }
            };
            while(1){
                if(z){
                    int o=moveto(ls);
                    if(o==-1){
                        z=0;
                    }
                    else if(o==1){
                        break;
                    }
                    else{
                        ++ls;
                    }
                }
                else{
                    int o=moveto(fs);
                    if(o==-1){
                        z=1;
                    }
                    else if(o==1){
                        break;
                    }
                    else{
                        --fs;
                    }
                }
            }
            return y;
        };
        int mx=0;
        for(int i=1;i<=n;++i){
            mx=max(mx,a[i]);
        }
        auto solB=[&](int y,int b,int r){
            int id=lower_bound(x.begin()+1,x.end(),b)-x.begin();
            bool z=1;
            int fs=id-1,ls=id;
            bool is=0;
            auto moveto=[&](int o)->int{//-1 change direct 0 go 1 done
                if(o>n||o<1)return 1;
                int dis=llabs(x[o]-b);
                if(dis>r)return 1;
                r-=dis;
                b=x[o];
                if(y>=a[o]){
                    y+=a[o];
                    is=0;
                    return 0;
                }
                else{
                    if(is)return 1;
                    is=1;
                    return -1;
                }
            };
            while(1){
                if(y>=mx){
                    // cerr<<"zzr\n";
                    if(z){
                        int lo=ls,hi=n,o=ls-1;
                        while(lo<=hi){
                            int mid=lo+((hi-lo)>>1);
                            int dis=x[mid]-b;
                            if(dis<=r){
                                o=mid;
                                lo=mid+1;
                            }
                            else{
                                hi=mid-1;
                            }
                        }
                        y+=pre[o]-pre[ls-1];
                        return y;
                    }
                    else{
                        int lo=1,hi=fs,o=fs+1;
                        while(lo<=hi){
                            int mid=lo+((hi-lo)>>1);
                            int dis=llabs(x[mid]-b);
                            if(dis<=r){
                                o=mid;
                                hi=mid-1;
                            }
                            else{
                                lo=mid+1;
                            }
                        }
                        y+=pre[fs]-pre[o-1];
                        return y;
                    }
                }
                if(z){
                    int o=moveto(ls);
                    if(o==-1){
                        z=0;
                    }
                    else if(o==1){
                        break;
                    }
                    else{
                        ++ls;
                    }
                }
                else{
                    int o=moveto(fs);
                    if(o==-1){
                        z=1;
                    }
                    else if(o==1){
                        break;
                    }
                    else{
                        --fs;
                    }
                }
                
            }
            return y;
        };
        if(c<=9&&n<=2000&&q<=2000){
            while(q--){
                int b=read(),y=read(),r=read();
                cout<<bl(b,y,r)<<" ";
            }
            cout<<"\n";
            continue;
        }
        if(isB){
            // cerr<<"zzr\n";
            while(q--){
                int b=read(),y=read(),r=read();
                cout<<solB(b,y,r)<<" ";
            }
            cout<<"\n";
            continue;
        }
        vector<Q>bsq(q+1);
        for(int i=1;i<=q;++i){
            int b=read(),y=read(),r=read();
            bsq[i]={b,y,r,i};
            isC&=y<x[1];
        }
        
        auto solC=[&](int y,int b,int r,vector<int>&na){
            int lo=1,hi=n,o=0;
            while(lo<=hi){
                int mid=lo+((hi-lo)>>1);
                if(na[mid]<=y&&x[mid]-b<=r){
                    o=mid;
                    lo=mid+1;
                }
                else{
                    hi=mid-1;
                }
            }
            return y+pre[o];
        };
        if(isC){
            vector<int>na(n+1);
            for(int i=1;i<=n;++i){
                na[i]=max(0ll,a[i]-pre[i-1]);
            }
            for(int i=1;i<=n;++i){
                na[i]=max(na[i],na[i-1]);
            }
            for(int i=1;i<=q;++i){
                auto[b,y,r,id]=bsq[i];
                cout<<solC(b,y,r,na)<<" ";
            }
            cout<<"\n";
            continue;
        }



        vector<int>a_p(n+1);
        vector<int>a_s(n+1);
        for(int i=1;i<=n;++i){
            a_p[i]=a[i]-pre[i-1];
            a_s[i]=a[i]-suf[i+1];
            // cerr<<a_p[i]<<" ";
        }
        // cerr<<"\n";
        // for(int i=1;i<=n;++i){
        //     cerr<<a_s[i]<<" ";
        // }
        // cerr<<"\n";
        // cerr<<"zzr\n";
        auto prt=[](int o){
            o=max(o,0ll);
            cerr<<o;
        };
        build(1,1,n,tp,a_p);
        build(1,1,n,ts,a_s);
        // for(int i=1;i<=n;++i){
        //     cerr<<qry(1,1,n,i,i,tp)<<" ";
        // }
        // cerr<<"\n";
        // for(int i=1;i<=n;++i){
        //     cerr<<qry(1,1,n,i,i,ts)<<" ";
        // }
        // cerr<<"\n";
        auto sol=[&](int b,int y,int r){
            int id=lower_bound(x.begin()+1,x.end(),b)-x.begin();
            if(id>n)return y;
            auto zupd=[&](int x,int y,int k,node*tr){
                if(x>y)return;
                upd(1,1,n,x,y,k,tr);
                st.emplace_back(tr,x,y,-k);
            };
            zupd(1,id-1,-INF,tp);
            zupd(id,n,pre[id-1],tp);
            zupd(id,n,-INF,ts);
            zupd(1,id-1,suf[id],ts);
            // for(int i=1;i<=n;++i){
            //     cerr<<max(0ll,qry(1,1,n,i,i,tp))<<" ";
            // }
            // cerr<<"\n";
            // for(int i=1;i<=n;++i){
            //     cerr<<max(0ll,qry(1,1,n,i,i,ts))<<" ";
            // }
            // cerr<<"\n";
            bool z=1;
            int fs=id-1,ls=id;
            bool is=0;
            auto getlm=[&](bool z){
                // cerr<<"r="<<r<<"\n";
            // cerr<<"fs="<<fs<<" ls="<<ls<<"\n";
                if(z){
                    int lo=ls,hi=n,o=ls-1;
                    while(lo<=hi){
                        int mid=lo+((hi-lo)>>1);
                        int dis=x[mid]-b;
                        if(dis<=r){
                            o=mid;
                            lo=mid+1;
                        }
                        else{
                            hi=mid-1;
                        }
                    }
                    return o;
                }
                else{
                    int lo=1,hi=fs,o=fs+1;
                    while(lo<=hi){
                        int mid=lo+((hi-lo)>>1);
                        int dis=llabs(x[mid]-b);
                        if(dis<=r){
                            o=mid;
                            hi=mid-1;
                        }
                        else{
                            lo=mid+1;
                        }
                    }
                    return o;
                }
            };
            auto moveto=[&]()->int{//-1 change direct 0 go 1 done
                int sadd=0,padd=0;
                while(1){
                    // cerr<<"ls="<<ls<<" "<<"fs="<<fs<<"\n";
                    int lm=getlm(z);
                    // cerr<<"lm="<<lm<<" "<<"r="<<r<<"\n";
                    if(z){
                        
                        int to=bnr(1,1,n,y+sadd,0,tp);
                        // cerr<<"to="<<to<<"\n";
                        if(to-1>=lm||to==-1){
                            return y+sadd+padd+pre[lm]-pre[ls-1];
                        }
                        if(to==-1){
                            return y+sadd+padd+pre[n]-pre[ls-1];
                        }
                        
                        int add=pre[to-1]-pre[ls-1];
                        if(add==0){
                            if(is){
                                // cerr<<"zzreend\n";
                                // cerr<<"y="<<y<<"\n";
                                // cerr<<sadd<<"\n";
                                return y+sadd+padd;
                            }
                            is=1;
                            z^=1;
                            // cerr<<"ZF\n";
                            // cerr<<"z="<<z<<"\n";
                            continue;
                        }
                        is=0;
                        padd+=add;
                        r-=x[to-1]-b;
                        b=x[to-1];
                        ls=to;
                    }
                    else{
                        int to=bnr(1,1,n,y+padd,1,ts);
                        // cerr<<"to="<<to<<"\n";
                        if(to+1<=lm||to==-1){
                            // cerr<<"YES\n";
                            // cerr<<"fs="<<fs<<" lm-1="<<lm-1<<"\n";
                            // cerr<<"y="<<y<<" "<<pre[fs]-pre[lm-1]<<"\n";
                            return y+sadd+padd+pre[fs]-pre[lm-1];
                        }
                        if(to==-1){
                            return y+sadd+padd+pre[fs];
                        }
                        
                        int add=pre[fs]-pre[to];
                        if(add==0){
                            if(is){
                                return y+sadd+padd;
                            }
                            is=1;
                            z^=1;
                            continue;
                        }
                        is=0;
                        if(add>0)
                        sadd+=add;
                        // cerr<<"add="<<add<<"\n";
                        // cerr<<"sadd="<<sadd<<"\n";
                        // cerr<<"to+1="<<to+1<<" dt="<<llabs(x[to+1]-b)<<"\n";
                        r-=llabs(x[to+1]-b);
                        b=x[to+1];
                        fs=to;
                    }
                }
            };
            int res=moveto();
            while(!st.empty()){
                auto[tr,l,r,k]=st.back();
                st.pop_back();
                upd(1,1,n,l,r,k,tr);
            }
            return res;
        };
        for(int c=1;c<=q;++c){
            auto[y,b,r,idfsd]=bsq[c];
            int ps=lower_bound(x.begin()+1,x.end(),b)-x.begin();
            cout<<sol(b,y,r)<<" ";
        }
        cout<<"\n";
    }
    return 0;
}