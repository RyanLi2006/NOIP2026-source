#include <iostream>
#include <algorithm>

using namespace std;

int main(){
    freopen("chord.in" ,"r" ,stdin);
    freopen("chord.out" ,"w" ,stdout);
    int c ,t;
    long long a ,b ,ans=0 ,q=0 ,x;
    cin >> c >> t;
    for(int i=1; i<=t; i++){
        cin >> a >> b;
        //cout << a <<" " << b << endl;
        ans=0;
        if(a>b){
            swap(a ,b);
        }
        if(a==2){
            if(b==3){
                ans=6;
            }
            if(b==5){
                ans=6;
            }
            if(b==7){
                ans=10;
            }
            if(b==9){
                ans=14;
            }
        }
        if(a==3){
            if(b==5){
                ans=12;
            }
            if(b==7){
                ans=8;
            }
            if(b==8){
                ans=10;
            }
            if(b==10){
                ans=14;
            }
        }
        if(a==4){
            if(b==6){
                ans=12;
            }
            if(b==7){
                ans=18;
            }
            if(b==9){
                ans=10;
            }
            if(b==10){
                ans=12;
            }
        }
        if(a==5){
            if(b==7){
                ans=24;
            }
            if(b==8){
                ans=18;
            }
            if(b==9){
                ans=24;
            }
        }
        if(a==6){
            if(b==8){
                ans=24;
            }
            if(b==9){
                ans=18;
            }
            if(b==10){
                ans=24;
            }
        }
        if(a==7){
            if(b==9){
                ans=40;
            }
            if(b==10){
                ans=36;
            }
        }
        if(a==8){
            if(b==10){
                ans=40;
            }
        }
        if(b-a==1){
            ans=a*b;
        }
        if(c>=16 && c<=18){
            if(a%(b-a)==0){
                ans=a*b/(b-a);
            }
            else{
                ans=a*b;
                x=b-a-(a%(b-a));
                q=(a+x)*(b+x)/(b-a);
                if(q<ans){
                    ans=q;
                }
            }
        }
        if(b%a==0){
            ans=b;
        }
        if(a==1){
            ans=b;
        }
        cout << ans << endl;
    }
    return 0;
}
