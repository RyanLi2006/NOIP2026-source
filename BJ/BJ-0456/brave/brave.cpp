#include <bits/stdc++.h>
using namespace std;

int main(){
    cin.tie(0);
    cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    long long c,t;
    cin>>c>>t;
    while(t--){
        long long n,q;
        cin>>n>>q;
        long long a[n],ap[n],x[n],xp[n];
        for(long long i=0;i<n;i++){
            cin>>ap[i];
        }
        for(long long i=0;i<n;i++){
            cin>>x[i];
        }
        for(long long j=0;j<n;j++){
            long long et = 0;
            for(long long i=0,crum=1e6;i<n;i++){
                if(crum>x[i]){
                    crum = x[i];
                    et = i;
                }
            }
            a[j] = ap[et];xp[j] = x[et];x[et] = 1e6;
        }
        for(long long jdqwidjqiwjdiq=0;jdqwidjqiwjdiq<q;jdqwidjqiwjdiq++){
            long long ao[n],xo[n];
            for(long long i=0;i<n;i++){
                ao[i] = a[i];
                xo[i] = xp[i];
            }
            long long b,y,r;
            cin>>b>>y>>r;
            long long beginn = 0;
            long long minc = 1e6;
            if(y>xo[n-1])r = -1e5;
            for(long long k=0;k<n;k++){
                long long coco = xo[k]-y;
                if(coco<minc&&coco>0){beginn = k;minc = coco;}
            }
            long long current  = beginn;
            r-=minc;
            long long facing = 1;
            long long rof = -10086;
            while(r>=0){
                if(ao[current]<=b){
                    b+=ao[current];
                    ao[current] = -1;
                }
                else{
                    facing = -facing;
                }
                long long tempcurrent = current;
                bool signa = false;
                while(true){
                    tempcurrent = tempcurrent+facing;
                    if(tempcurrent>=n || tempcurrent<0){signa = true;break;}
                    if(ao[tempcurrent] == -1){
                        continue;
                    }
                    else break;
                }
                if(signa)break;
                if(tempcurrent == rof)break;
                rof = current;
                r-=(abs(xo[tempcurrent] - xo[current]));
                current  = tempcurrent;

            }
            cout<<b<<" ";
        }
        cout<<endl;
    }
    return 0;
}
