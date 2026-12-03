#include <bits/stdc++.h>

using namespace std;

int main()
{
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i]
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        for(int i=1;i<=q;i++)
        {
            cin>>b>>y>>r;
            if(y>x[n]){
                cout<<b<<endl;
                continue;
            }
            int k=lower_bound(x+1,x+1+n,y)-x;
            int d=k,w=d-1,flag=0;
            if(r>=x[d]-y){
                r-=x[d]-y;
                if(b>=a[d]){
                    b+=a[d];
                }
                else{
                    if(r>=x[d]-x[w]){
                        r-=x[d]-x[w];
                        if(b>=x[w]){
                            flag==1;
                            b+=a[w];
                        }
                        else{
                            cout<<b<<endl;
                            continue;
                        }
                    }
                }
            }
            while(r>0){
                if(flag==0){
                    while(d+1<=n&&r>0){
                        if(r>=x[d+1]-x[d])
                        {
                            r-=x[d+1]-x[d];
                            if(b>=a[d+1]){
                                b+=a[d+1];
                            }

                            d++;
                        }
                    }
                    flag=1;
                }
                if(flag==1){
                    while(w>=0&&r>0){
                        if(a[w-1]<=b&&r>=x[w]-x[w-1])
                        {
                            r-=x[w]-x[w-1];
                            b+=a[w];
                            w--;
                        }
                        else break;
                    }
                    flag=0;
                }

            }

        }
    }
    return 0;
}
