/*
 * %injeqt copyright begin%
 * Copyright 2014 Rafał Malinowski (rafal.przemyslaw.malinowski@gmail.com)
 * %injeqt copyright end%
 *
 * This library is free software; you can redistribute it and/or
 * modify it under the terms of the GNU Lesser General Public
 * License as published by the Free Software Foundation; either
 * version 2.1 of the License, or (at your option) any later version.
 */

#include <injeqt/exception/cyclic-dependency.h>

namespace injeqt { namespace v1 { namespace exception {

cyclic_dependency::cyclic_dependency(std::string what) :
	exception{std::move(what)}
{
}

cyclic_dependency::~cyclic_dependency()
{
}

}}}
