#include<bits/stdc++.h>
using namespace std;
long long n,q,b,y,t,a[500005],x[500005],c,T,l,r,d,now,fl,da[500005],xx,lim[500005],tot,mx[500005][25],ll,rr;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>T;
    while(T--){
        if(c==10||c==11||c==12){
            cin>>n>>q;
            for(int i=1;i<=n;i++){
                cin>>a[i];
                da[i]=da[i-1]+a[i];
            }
            for(int i=1;i<=n;i++)cin>>x[i];
            while(q--){
                cin>>b>>y>>t;
                l=1;
                r=n+1;
                while(l<r){
                    if(x[(l+r)>>1]<y)l=(l+r+2)>>1;
                    else r=(l+r)>>1;
                }
                l--;
                d=1;
                now=x[r]-y;
                fl=0;
                while(b<30){
                    if(d==1&&r==n+1)break;
                    if(d==0&&l==0)break;
                    if(now>t)break;
                    if(d==1){
                        if(b<a[r]){
                            if(fl==1)break;
                            fl=1;
                            d=!d;
                            now+=x[r]-x[l];
                        }
                        else{
                            fl=0;
                            b+=a[r];
                            if(r!=n)now+=x[r+1]-x[r];
                            r++;
                        }
                    }
                    else{
                        if(b<a[l]){
                            if(fl==1)break;
                            fl=1;
                            d=!d;
                            now+=x[r]-x[l];
                        }
                        else{
                            fl=0;
                            b+=a[l];
                            if(l!=1)now+=x[l]-x[l-1];
                            l--;
                        }
                    }
                }
                if(now<=t&&b>=30){
                    if(d==1){
                        xx=r;
                        l=xx;
                        r=n;
                        while(l<r){
                            if(x[(l+r+1)>>1]-x[xx]>t-now)r=(l+r-1)>>1;
                            else l=(l+r+1)>>1;
                        }
                        b+=da[r]-da[xx-1];
                    }
                    else{
                        xx=l;
                        l=1;
                        r=xx;
                        while(l<r){
                            if(x[xx]-x[(l+r)>>1]>t-now)l=(l+r+2)>>1;
                            else r=(l+r)>>1;
                        }
                        b+=da[xx]-da[l-1];
                    }
                }
                cout<<b<<" ";
            }
            cout<<"\n";
            continue;
        }
        if(c==15||c==16||c==17){
            cin>>n>>q;
            tot=0;
            for(int i=1;i<=n;i++){
                cin>>a[i];
                da[i]=da[i-1]+a[i];
                lim[i]=max(lim[i-1],a[i]-da[i-1]);
            }
            for(int i=1;i<=n;i++)cin>>x[i];
            while(q--){
                cin>>b>>y>>t;
                l=0;
                r=n;
                while(l<r){
                    if(x[(l+r+1)>>1]-y<=t&&lim[(l+r+1)>>1]<=b)l=(l+r+1)>>1;
                    else r=(l+r-1)>>1;
                }
                cout<<b+da[l]<<" ";
            }
            cout<<"\n";
            continue;
        }
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            da[i]=da[i-1]+a[i];
            mx[i][0]=a[i];
        }
        for(int i=1;i<=n;i++)cin>>x[i];
        x[0]=-0x3f3f3f3f3f3f3f3fll;
        x[n+1]=0x3f3f3f3f3f3f3f3fll;
        for(int i=1;i<=20;i++){
            for(int j=1;j<=n-(1<<i)+1;j++)mx[j][i]=max(mx[j][i-1],mx[j+(1<<(i-1))][i-1]);
            for(int j=max(n-(1<<i)+2,1ll);j<=n;j++)mx[j][i]=0x3f3f3f3f3f3f3f3fll;
        }
        while(q--){
            cin>>b>>y>>t;
            l=1;
            r=n+1;
            while(l<r){
                if(x[(l+r)>>1]<y)l=(l+r+2)>>1;
                else r=(l+r)>>1;
            }
            l--;
            d=1;
            now=x[r]-y;
            fl=0;
            while(b<1000000000){
                if(d==1&&r==n+1)break;
                if(d==0&&l==0)break;
                if(now>t)break;
                if(d==1){
                    if(b<a[r]){
                        if(fl==1)break;
                        fl=1;
                        d=!d;
                        now+=x[r]-x[l];
                    }
                    else{
                        fl=0;
                        xx=0;
                        while(b>=mx[r][xx])xx++;
                        xx--;
                        if(now+x[r+(1<<xx)]-x[r]>t){
                            ll=r;
                            rr=r+(1<<xx)-1;
                            while(ll<rr){
                                if(now+x[(ll+rr+1)>>1]-x[r]>t)rr=(ll+rr-1)>>1;
                                else ll=(ll+rr+1)>>1;
                            }
                            b+=da[ll]-da[r-1];
                            now+=x[ll+1]-x[r];
                            r=ll+1;
                        }
                        else{
                            b+=da[r+(1<<xx)-1]-da[r-1];
                            now+=x[r+(1<<xx)]-x[r];
                            r+=1<<xx;
                        }
                    }
                }
                else{
                    if(b<a[l]){
                        if(fl==1)break;
                        fl=1;
                        d=!d;
                        now+=x[r]-x[l];
                    }
                    else{
                        fl=0;
                        xx=0;
                        while(l-(1<<xx)>=0&&b>=mx[l-(1<<xx)+1][xx])xx++;
                        xx--;
                        if(now+x[l]-x[l-(1<<xx)]>t){
                            ll=l-(1<<xx)+1;
                            rr=l;
                            while(ll<rr){
                                if(now+x[l]-x[(ll+rr)>>1]>t)ll=(ll+rr+2)>>1;
                                else rr=(ll+rr)>>1;
                            }
                            b+=da[l]-da[ll-1];
                            now+=x[l]-x[ll-1];
                            l=ll-1;
                        }
                        else{
                            b+=da[l]-da[l-(1<<xx)];
                            now+=x[l]-x[l-(1<<xx)];
                            l-=1<<xx;
                        }
                    }
                }
            }
            if(now<=t&&b>=1000000000){
                if(d==1){
                    xx=r;
                    l=xx;
                    r=n;
                    while(l<r){
                        if(x[(l+r+1)>>1]-x[xx]>t-now)r=(l+r-1)>>1;
                        else l=(l+r+1)>>1;
                    }
                    b+=da[r]-da[xx-1];
                }
                else{
                    xx=l;
                    l=1;
                    r=xx;
                    while(l<r){
                        if(x[xx]-x[(l+r)>>1]>t-now)l=(l+r+2)>>1;
                        else r=(l+r)>>1;
                    }
                    b+=da[xx]-da[l-1];
                }
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
}
