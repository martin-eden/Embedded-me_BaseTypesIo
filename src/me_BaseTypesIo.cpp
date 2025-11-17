// Base types stream I/O implementation

/*
  Author: Martin Eden
  Last mod.: 2025-11-17
*/

/*
  No fancy code here

  Purpose of this module is align three modules under one interface.
*/

#include <me_BaseTypesIo.h>

#include <me_BaseTypes.h>
#include <me_BaseInterfaces.h>

#include <me_BooleansCodec.h>
#include <me_ReadInteger.h>
#include <me_WriteInteger.h>

using namespace me_BaseTypesIo;

// ( TBool

TBool me_BaseTypesIo::Read_Bool(
  TBool * Value,
  IInputStream * InputStream
)
{
  return me_BooleansCodec::Read(Value, InputStream);
}

TBool me_BaseTypesIo::Write_Bool(
  TBool Value,
  IOutputStream * OutputStream
)
{
  return me_BooleansCodec::Write(Value, OutputStream);
}

// )

// ( TUint_1

TBool me_BaseTypesIo::Read_Uint_1(
  TUint_1 * Value,
  IInputStream * InputStream
)
{
  return me_ReadInteger::Read_TUint_1(Value, InputStream);
}

TBool me_BaseTypesIo::Write_Uint_1(
  TUint_1 Value,
  IOutputStream * OutputStream
)
{
  return me_WriteInteger::Write_U1(Value, OutputStream);
}

// )

// ( TUint_2

TBool me_BaseTypesIo::Read_Uint_2(
  TUint_2 * Value,
  IInputStream * InputStream
)
{
  return me_ReadInteger::Read_TUint_2(Value, InputStream);
}

TBool me_BaseTypesIo::Write_Uint_2(
  TUint_2 Value,
  IOutputStream * OutputStream
)
{
  return me_WriteInteger::Write_U2(Value, OutputStream);
}

// )

// ( TSint_1

TBool me_BaseTypesIo::Read_Sint_1(
  TSint_1 * Value,
  IInputStream * InputStream
)
{
  return me_ReadInteger::Read_TSint_1(Value, InputStream);
}

TBool me_BaseTypesIo::Write_Sint_1(
  TSint_1 Value,
  IOutputStream * OutputStream
)
{
  return me_WriteInteger::Write_S1(Value, OutputStream);
}

// )

// ( TSint_2

TBool me_BaseTypesIo::Read_Sint_2(
  TSint_2 * Value,
  IInputStream * InputStream
)
{
  return me_ReadInteger::Read_TSint_2(Value, InputStream);
}

TBool me_BaseTypesIo::Write_Sint_2(
  TSint_2 Value,
  IOutputStream * OutputStream
)
{
  return me_WriteInteger::Write_S2(Value, OutputStream);
}

// )

// ( TUint_4

TBool me_BaseTypesIo::Write_Uint_4(
  TUint_4 Value,
  IOutputStream * OutputStream
)
{
  return me_WriteInteger::Write_U4(Value, OutputStream);
}

// )

// ( TSint_4

TBool me_BaseTypesIo::Write_Sint_4(
  TSint_4 Value,
  IOutputStream * OutputStream
)
{
  return me_WriteInteger::Write_S4(Value, OutputStream);
}

// )

/*
  2025-11-17
*/
