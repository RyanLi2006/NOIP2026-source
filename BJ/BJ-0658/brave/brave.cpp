#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,q,a[500005],id[500005],b,ix,rx,mx[2][500005],sum[500005];
int rd(){
    int f=1,s=0;
    char c=getchar();
    while(c<'0'||c>'9'){
        if(c=='-')f=-f;
        c=getchar();
    }
    while(c>='0'&&c<='9'){
        s=(s<<1)+(s<<3)+c-'0';
        c=getchar();
    }
    return s*f;
}
void out(int x){
    if(x<10){
        putchar(x%10+48);
        return;
    }
    out(x/10);
    putchar(x%10+48);
}
struct node{
    int i,b,ix,rx,as;
}qs[200005];
bool cmb(node aa,node bb){
    return aa.b<bb.b;
}
bool cmi(node aa,node bb){
    return aa.i<bb.i;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,T;
    c=rd();T=rd();
    while(T--){
        n=rd();q=rd();
        for(int i=1;i<=n;i++)a[i]=rd(),sum[i]=sum[i-1]+a[i];
        for(int i=1;i<=n;i++)id[i]=rd();
        if(c<=9){
            while(q--){
                b=rd();ix=rd();rx=rd();
                int st=lower_bound(id+1,id+1+n,ix)-id;
                if(st==n+1){
                    out(b);putchar(' ');
                    continue;
                }else if(ix<=id[1]){
                    int tme=0;
                    for(int i=1;i<=n;i++){
                        if(tme+id[i]-ix>rx)break;
                        if(a[i]<=b)b+=a[i],tme+=id[i]-ix,ix=id[i];
                        else break;
                    }
                    out(b);putchar(' ');
                    continue;
                }
                int l=st-1,r=st,f=1,cnt=0,tme=0;
                while(1){
                    if(f==1){
                        if(tme+id[r]-ix>rx)break;
                        if(a[r]<=b){
                            tme+=id[r]-ix;
                            b+=a[r];
                            ix=id[r];
                            r++;
                            if(r==n+1)break;
                            cnt=0;
                        }else{
                            tme+=id[r]-ix;
                            ix=id[r];
                            f=-1;
                            cnt++;
                        }
                    }else{
                        if(tme+ix-id[l]>rx)break;
                        if(a[l]<=b){
                            tme+=ix-id[l];
                            b+=a[l];
                            ix=id[l];
                            l--;
                            if(l==0)break;
                            cnt=0;
                        }else{
                            tme+=ix-id[l];
                            ix=id[l];
                            f=1;
                            cnt++;
                        }
                    }
                    if(cnt>=2)break;
                }
                out(b);putchar(' ');
            }
            putchar('\n');
        }else if(c<=12){
            while(q--){
                b=rd();ix=rd();rx=rd();
                int st=lower_bound(id+1,id+1+n,ix)-id;
                if(st==n+1){
                    out(b);putchar(' ');
                    continue;
                }else if(ix<=id[1]){
                    int tme=0;
                    for(int i=1;i<=n;i++){
                        if(tme+id[i]-ix>rx)break;
                        if(a[i]<=b)b+=a[i],tme+=id[i]-ix,ix=id[i];
                        else break;
                        if(b>=30){
                            int ed=upper_bound(id+1,id+1+n,ix+rx-tme)-id-1;
                            b+=sum[ed]-sum[i];
                            break;
                        }
                    }
                    out(b);putchar(' ');
                    continue;
                }
                int l=st-1,r=st,f=1,cnt=0,tme=0;
                while(1){
                    if(f==1){
                        if(tme+id[r]-ix>rx)break;
                        if(a[r]<=b){
                            tme+=id[r]-ix;
                            b+=a[r];
                            ix=id[r];

                            if(b>=30){
                                int ed=upper_bound(id+1,id+1+n,ix+rx-tme)-id-1;
                                b+=sum[ed]-sum[r];
                                break;
                            }

                            r++;
                            if(r==n+1)break;
                            cnt=0;
                        }else{
                            tme+=id[r]-ix;
                            ix=id[r];
                            f=-1;
                            cnt++;
                        }
                    }else{
                        if(tme+ix-id[l]>rx)break;
                        if(a[l]<=b){
                            tme+=ix-id[l];
                            b+=a[l];
                            ix=id[l];

                            if(b>=30){
                                int ed=lower_bound(id+1,id+1+n,ix-rx+tme)-id;
                                b+=sum[l-1]-sum[ed-1];
                                break;
                            }

                            l--;
                            if(l==0)break;
                            cnt=0;
                        }else{
                            tme+=ix-id[l];
                            ix=id[l];
                            f=1;
                            cnt++;
                        }
                    }
                    if(cnt>=2)break;
                }
                out(b);putchar(' ');
            }
            putchar('\n');
        }else{
            while(q--){
                b=rd();ix=rd();rx=rd();
                int st=lower_bound(id+1,id+1+n,ix)-id;
                if(st==n+1){
                    out(b);putchar(' ');
                    continue;
                }else if(ix<=id[1]){
                    int tme=0;
                    for(int i=1;i<=n;i++){
                        if(tme+id[i]-ix>rx)break;
                        if(a[i]<=b)b+=a[i],tme+=id[i]-ix,ix=id[i];
                        else break;
                    }
                    out(b);putchar(' ');
                    continue;
                }
                int l=st-1,r=st,f=1,cnt=0,tme=0;
                while(1){
                    if(f==1){
                        if(tme+id[r]-ix>rx)break;
                        if(a[r]<=b){
                            tme+=id[r]-ix;
                            b+=a[r];
                            ix=id[r];
                            r++;
                            if(r==n+1)break;
                            cnt=0;
                        }else{
                            tme+=id[r]-ix;
                            ix=id[r];
                            f=-1;
                            cnt++;
                        }
                    }else{
                        if(tme+ix-id[l]>rx)break;
                        if(a[l]<=b){
                            tme+=ix-id[l];
                            b+=a[l];
                            ix=id[l];
                            l--;
                            if(l==0)break;
                            cnt=0;
                        }else{
                            tme+=ix-id[l];
                            ix=id[l];
                            f=1;
                            cnt++;
                        }
                    }
                    if(cnt>=2)break;
                }
                out(b);putchar(' ');
            }
            putchar('\n');
        }
    }
    return 0;
}