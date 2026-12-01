#include "pde_fpc.h"


double calc_pmax(config c) {

}

// expects ujxi that represents the falttening of u[j][x]
// Here outvec is gonna be the falttening of b[j][x]
// distibutes the work cyclically across all threads, no communication needed for now so blocks are ignored

__global__ void construct_crank_eqs(
		double *out_vec,
		const double *ujxi,
		pde_config c
		) {
	int nb_threads = gridDim.x * blockDim.x;
	// DESIGN CHOICE : b0 and bNx-1 are set outside
	int id = blockIdx.x * blockDim.x + threadIdx.x;
	int x = 0;
	for(int i=id;i < (c.nx) * (c.nj);i+=nb_threads) {
		x = i % c.nx;

	       	if (x + 2 < c.nx)
			out_vec[i + 1] = c.pu * ujxi[i + 2] + c.pm * ujxi[i + 1] + c.pd *ujxi[i];
	}
}

