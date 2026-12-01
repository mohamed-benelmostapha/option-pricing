#ifndef PARTIAL_DIFFERENTIAL_EQUATION_FAIR_PRICE_CALCULATOR
#define PARTIAL_DIFFERENTIAL_EQUATION_FAIR_PRICE_CALCULATOR
#include "black_scholes.h"

typedef struct pde_config {
	double pu, qu, pm, qm, pd, qd;
	double xmin, xmax;
	double tmin, tmax;
	double jmin, jmax;
	int nx, nt, nj;
	double dx, dt, dj;
} pde_config;


// void init_crank_params();
// void init_pde_config();

// depends on how PCR will work
//void construct_A_matrix();

// temporary signature
// void solve_trisys(
//		A,
//		b,
//		x_out
//		);
//

//__global__ void find_fair_price();

double calculate_pmax(config c);

// THIS FUNCTION WILL ONLY CALCULATE THE RESULTS OF THE CRANK RECURRENCE AND PUT THEM IN OUTVEC, CAN THEN BE USED FOR TO FILL UP THE b VECTOR
__global__ void construct_crank_eqs(
		double *out_vec,
		double *uxi, 
		pde_config c
		);
#endif
