#include <bits/stdc++.h>
using namespace std;

double func6_variant3(double x, double a, double b) {
    double val = fabs(x + a) + 1.0;
    double L = log10(val);
    double tg = tan(b * x);
    return L * tg;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout << "Лабораторна 6 — варіант 3\n\n";

    double a=0.37, b=0.46;
    double x0=1.5, xk=7.5, h=0.5;
    cout<<"Табуляція y = log10(|x+a|+1) * tan(b*x)\n";
    for(double x=x0;x<=xk+1e-9;x+=h){
        double y = func6_variant3(x,a,b);
        cout<<"x="<<fixed<<setprecision(3)<<x<<"  y="<<setw(10)<<setprecision(6)<<y<<"\n";
    }
    cout<<"\n";

    vector<int> A = { -3, 0, 5, 12, -7, 13, 10, 11 };
    cout<<"Масив A: ";
    for(auto v:A) cout<<v<<" ";
    cout<<"\n";
    cout<<"Елементи >10: ";
    for(size_t i=0;i<A.size();++i) if (A[i]>10) cout<<"A["<<i<<"]="<<A[i]<<" ";
    cout<<"\n\n";

    for(int n=1;n<=8;n++){
        long long fact=1; for(int i=1;i<=n;i++) fact*=i;
        cout<<"n="<<n<<"  n! = "<<fact<<"\n";
    }

    cout<<"\nГотово (Лабораторна 6, варіант 3).\n";
    return 0;
}

