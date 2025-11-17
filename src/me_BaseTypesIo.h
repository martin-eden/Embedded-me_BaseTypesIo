// Input-output for base data types

/*
  Author: Martin Eden
  Last mod.: 2025-11-17
*/

/*
  Contract

  This module provides stream input and output for following types:

    TBool
    TUint_1
    TUint_2
    TSint_1
    TSint_2

  Encoded values are guaranteed to be printable ASCII characters.
*/

/*
  Additions

  Stream output for following types:

    TUint_4
    TSint_4
*/

#pragma once

#include <me_BaseTypes.h>
#include <me_BaseInterfaces.h>

namespace me_BaseTypesIo
{
  TBool Read_Bool(TBool *, IInputStream *);
  TBool Write_Bool(TBool, IOutputStream *);

  TBool Read_Uint_1(TUint_1 *, IInputStream *);
  TBool Write_Uint_1(TUint_1, IOutputStream *);

  TBool Read_Uint_2(TUint_2 *, IInputStream *);
  TBool Write_Uint_2(TUint_2, IOutputStream *);

  TBool Read_Sint_1(TSint_1 *, IInputStream *);
  TBool Write_Sint_1(TSint_1, IOutputStream *);

  TBool Read_Sint_2(TSint_2 *, IInputStream *);
  TBool Write_Sint_2(TSint_2, IOutputStream *);

  TBool Write_Uint_4(TUint_4, IOutputStream *);
  TBool Write_Sint_4(TSint_4, IOutputStream *);
}

/*
  2025-11-17
*/
