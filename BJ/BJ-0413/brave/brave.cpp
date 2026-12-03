#include <iostream>

using namespace std;

int main(){
    long long a[2][500005];
    freopen("brave.in" ,"r" ,stdin);
    freopen("brave.out" ,"w" ,stdout);
    int c ,t;
    cin >> c >> t;
    for(int i=1; i<=t; i++){
        int n ,q;
        long long b ,y ,r ,p ,sl=0 ,dq ,x;
        cin >> n >>q;
        for(int j=1; j<=n; j++){
            cin >> a[2][j];
        }
        for(int j=1; j<=n; j++){
            cin >> a[1][j];
        }
        for(int u=1; u<=q; u++){
            cin >> b >> y >> r;
            p=1;
            while(r>=0){
                if(p==1){
                    for(int j=1; j<=n; j++){
                        if(a[1][j]>y){
                            dq=j;
                            x=a[1][j]-y;
                            break;
                        }
                    }
                }
                if(p==-1){
                    for(int j=n; j>=1; j--){
                        if(a[1][j]<y){
                            dq=j;
                            x=y-a[1][j];
                            break;
                        }
                    }
                }
                r=r-x;
                if(r<0){
                    break;
                }
                if(b>=a[2][dq]){
                    b+=a[2][dq];
                    a[2][dq]=0;
                    sl=0;
                }
                if(b<a[2][dq]){
                    p*=-1;
                    sl++;
                }
                if(sl>=2){
                    break;
                }
                if(y>=a[1][n] && p==1){
                    break;
                }
                if(y<=a[1][1] && p==-1){
                    break;
                }
            }
            /*for(long long j=1; j<=r; j+=p){
                y++;
                if(y>=1 && y<=2000000003){
                    if(b>=x[y]){
                        b+=x[y];
                        x[y]=0;
                        if(x[y]>0){
                            sl=0;
                        }
                    }
                    else{
                        p*=-1;
                        sl++;
                    }
                    if(sl>=2){
                        break;
                    }
                }
                else{
                    break;
                }
            }*/

            cout << b << " ";
        }
        cout << endl;
    }
    return 0;
}
