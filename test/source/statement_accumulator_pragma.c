struct data_t
{
    CUSHION_STATEMENT_ACCUMULATOR (my_data)
};

CUSHION_STATEMENT_ACCUMULATOR_PUSH (my_data) { _Pragma ("a") int x; }
CUSHION_STATEMENT_ACCUMULATOR_PUSH (my_data) { _Pragma ("b") int y; }

CUSHION_STATEMENT_ACCUMULATOR_PUSH (my_data) 
{ 
    _Pragma ("c")
    int z;
}

CUSHION_STATEMENT_ACCUMULATOR_PUSH (my_data)
{
    _Pragma ("d")
    int w; 
}
