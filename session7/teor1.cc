
// Fast exponentiation
int potencia(int x, int y) {
if (y == 0) return 1;
else {
int p = potencia(x, y/2);
if (y%2 == 0) return p * p;
else return x * p * p;
}
}

/*
Prove of the following recursive function.

If x is not a base case  xxxx
*/