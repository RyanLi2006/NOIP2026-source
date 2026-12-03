#include<bits/stdc++.h>
using namespace std;

long long n,q,a[500005],x[500005];
long long b,y,t,l,r,op;
long long sum[500005];

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int C,T;
    cin >> C >> T;
    a[0]=0x3f3f3f3f;
    x[0]=0-a[0];
if(C<=9){
    while(T--){
        cin >> n >> q;
        a[n+1]=0x3f3f3f3f;
        x[n+1]=0x3f3f3f3f;
        for(int i=1; i<=n; i++){
            cin >> a[i];
        }
        for(int i=1; i<=n; i++){
            cin >> x[i];
        }
        while(q--){
            cin >> b >> y >> t;
        r=1;
        while(y>x[r])r++;
        l=r-1;op=1;
        while(t>0&&(a[l]<=b||a[r]<=b)&&((op==1&&r<=n)||(op==0&&l>0))){
            if(op==1){
                t-=x[r]-y;
                if(t>=0){
                    if(a[r]<=b){
                        b+=a[r];
                        y=x[r++];
                    }
                    else{
                        y=x[r];
                        op=0;
                    }
                }
            }
            else{
                t-=y-x[l];
                if(t>=0){
                    if(a[l]<=b){
                        b+=a[l];
                        y=x[l--];
                    }
                    else{
                        y=x[l];
                        op=1;
                    }
                }
            }
        }
        printf("%lld ",b);
        }
        printf("\n");
    }
}
else if(10<=C&&C<=12){
    while(T--){
        cin >> n >> q;
        a[n+1]=0x3f3f3f3f;
        x[n+1]=0x3f3f3f3f;
        for(int i=1; i<=n; i++){
            cin >> a[i];
            sum[i]=sum[i-1]+a[i];
        }
        sum[n+1]=sum[n];
        sum[0]=0;
        for(int i=1; i<=n; i++){
            cin >> x[i];
        }
        while(q--){
            cin >> b >> y >> t;
        l=0;r=n+1;
        while(l<r-1){
            int mid=(l+r)/2;
            if(x[mid]<y){
                l=mid;
            }
            else{
                r=mid;
            }
        }
        op=1;
        while(t>0&&(a[l]<=b||a[r]<=b)&&((op==1&&r<=n)||(op==0&&l>0))){
            if(b>=30){
                if(op==0){
                    r=l;l=1;
                    b+=sum[r];
                    while(l<r){
                        int mid=(l+r)/2;
                        if(y-x[mid]>t){
                            l=mid+1;
                        }
                        else if(y-x[mid]<t){
                            r=mid;
                        }
                        else{
                            l=mid;
                            r=mid;
                        }
                    }
                    b-=sum[l-1];
                }
                else{
                    l=r;r=n+1;
                    b+=sum[r]-sum[l-1];
                    while(l<r){
                        int mid=(l+r)/2;
                        if(x[mid]-y>t){
                            r=mid;
                        }
                        else if(x[mid]-y<t){
                            l=mid+1;
                        }
                        else{
                            l=mid+1;
                            r=mid+1;
                        }
                    }
                    b-=sum[n]-sum[r-1];
                }
                break;
            }
            if(op==1){
                t-=x[r]-y;
                if(t>=0){
                    if(a[r]<=b){
                        b+=a[r];
                        y=x[r++];
                    }
                    else{
                        y=x[r];
                        op=0;
                    }
                }
            }
            else{
                t-=y-x[l];
                if(t>=0){
                    if(a[l]<=b){
                        b+=a[l];
                        y=x[l--];
                    }
                    else{
                        y=x[l];
                        op=1;
                    }
                }
            }
        }
        printf("%lld ",b);
        }
        printf("\n");
    }
}

    return 0;
}
