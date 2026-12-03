#include<iostream>
#include<cstring>
using namespace std;
int c,T;
long long a[555555],x[555555],cc[555555];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin >> c >> T;
    while(T--){
            int n,q;
        cin >> n >> q;
        memset(a,0,sizeof(a));
        memset(x,0,sizeof(x));
        for(int i=1;i<=n;i++){
            cin >> a[i];
        }
        for(int i=1;i<=n;i++){
            cin >> x[i];
        }
        for(int jk=1;jk<=q;jk++){
            long long b,y,r;
            cin >> b >> y >> r;
            if(y>x[n]){
                cout << b << " ";
                continue;
            }if(y+r<x[1]){
                cout << b << " ";
                continue;
            }else{
                long long time=0,area=0;
                int f=0,ff=0;
                for(int i=1;i<=n;i++){
                    if((x[i]>=y&&x[i-1]<=y&&i!=1)||(i==1&&x[i]>=y)){
                        int yu=x[i]-y;
                        time+=yu;
                        if(time>r){
                            cout << b << " ";
                            ff=1;
                            break;
                        }
                        y=x[i];
                        if(b>=a[i]){
                            b+=a[i];
                            f=1;
                        }else{
                            f=-1;
                            if(b<a[i-1]){
                                cout << b << " ";
                                ff=1;
                                break;
                            }
                        }
                        area=i;
                        break;
                    }
                }
                if(ff==1){
                    continue;
                }else{
                    while(time<=r){
                        if(f==1){
                            area+=1;
                            if(area>n){
                                cout << b << " ";
                                ff=1;
                                break;
                            }
                            int yu=abs(x[area]-x[area-1]);
                            time+=yu;
                            if(time>r){
                                cout << b << " ";
                                ff=1;
                                break;
                            }
                            y=x[area];
                            if(b>=a[area]){
                                b+=a[area];
                            }else{
                                if(b<a[area-1]){
                                    cout << b << " ";
                                    ff=1;
                                    break;
                                }
                                f=-1;
                            }

                        }else{
                            area-=1;
                            if(area<1){
                                cout << b << " ";
                                ff=1;
                                break;
                            }
                            int yu=abs(x[area+1]-x[area]);
                            time+=yu;
                            if(time>r){
                                cout << b << " ";
                                ff=1;
                                break;
                            }
                            y=x[area];
                            if(b>=a[area]){
                                b+=a[area];
                            }else{
                                if(b<a[area+1]){
                                    cout << b << " ";
                                    ff=1;
                                    break;
                                }
                                f=1;
                            }
                        }

                    }
                    if(ff==0){
                        cout << b <<  " ";
                    }
                }

            }

        }
        cout << endl;

    }
}
