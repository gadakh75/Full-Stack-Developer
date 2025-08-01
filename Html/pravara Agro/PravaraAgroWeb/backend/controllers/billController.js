const { Bill } = require('../models');
exports.getAll = async (_, res) => res.json(await Bill.findAll());
exports.create = async (req, res) => res.json(await Bill.create(req.body));
